// 0x1045209b OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_104e4990;
char fn_104520d8(int, int);
char fn_104521f8(int);
char fn_104ae4bb(int);
char fn_104ae4e4(int);
int fn_104ae4f0(int, int);

char fn_1045209b(int a, int b)
{
    char v0;
    char v1;

    if (!fn_104520d8(a, b)) {
        if (g_104e4990) {
            return 0;
        }
        v0 = fn_104521f8(b);
        if (!v0) {
            return v0;
        }
        if (fn_104ae4bb(a)) {
            return 0;
        }
        v1 = fn_104ae4e4(a);
        if (!v1) {
            return v1;
        }
        return fn_104ae4f0(a, b);
    } else {
        return 1;
    }
}
