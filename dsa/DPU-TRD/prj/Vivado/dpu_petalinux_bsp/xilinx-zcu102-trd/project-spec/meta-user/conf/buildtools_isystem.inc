# 在 petalinuxbsp.conf 中 require；保证宿主机构建使用 buildtools_extended 的 glibc 头文件，
# 且先于 recipe-sysroot-native 的 -isystem（见 meta/conf/bitbake.conf 中 BUILD_CPPFLAGS）。

python __anonymous() {
    import os
    d.setVar('BUILDTOOLS_ISYSTEM', '')
    tmp = d.getVar('TMPDIR', True)
    if not tmp:
        td = d.getVar('TOPDIR', True)
        if td:
            tmp = os.path.join(td, 'tmp')
    inc = ''
    if tmp:
        gcc_link = os.path.join(tmp, 'hosttools', 'gcc')
        try:
            if os.path.lexists(gcc_link):
                real = os.path.realpath(gcc_link)
                usr = os.path.dirname(os.path.dirname(real))
                cand = os.path.join(usr, 'include')
                if os.path.isfile(os.path.join(cand, 'string.h')):
                    inc = cand
        except Exception:
            pass
    if not inc:
        plx = (os.environ.get('PETALINUX') or '').strip()
        if plx:
            cand = os.path.join(plx, 'components', 'yocto', 'buildtools_extended',
                                'sysroots', 'x86_64-petalinux-linux', 'usr', 'include')
            if os.path.isfile(os.path.join(cand, 'string.h')):
                inc = cand
    if inc:
        d.setVar('BUILDTOOLS_ISYSTEM', '-isystem ' + inc + ' ')
}

# 仅 prepend BUILD_CPPFLAGS：BUILD_CFLAGS="${BUILD_CPPFLAGS} ${BUILD_OPTIMIZATION}"，
# native.bbclass 中 CFLAGS 来自 BUILD_CFLAGS，一条链即可，避免重复 -isystem。
BUILD_CPPFLAGS_prepend = "${BUILDTOOLS_ISYSTEM}"
