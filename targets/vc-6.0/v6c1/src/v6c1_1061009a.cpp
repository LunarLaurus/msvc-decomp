// 0x1061009a OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_1065db4c;
int fn_10604d5b(int, int);
int fn_1064244b(int);

int fn_1061009a(int p1, int p2)
{
    int v0;
    int v3;
    int v1;

    if (p1 & p2 & 0x3e0) {
        if (g_1065db4c) {
            fn_10604d5b(1, 0x72);
        } else {
            fn_1064244b(0x121);
        }
        goto L106100b2;
    }
L106100b2:
    v0 = p1 ^ p2;
    v1 = p1;
    p1 = v0;
    if (v0 & 0x18) {
        if (v1 & 8) {
            if (p2 & 8) {
                fn_1064244b(0x121);
                goto L106100c6;
            }
            goto L106100c6;
        }
        goto L106100c6;
    }
L106100c6:
    if (p1 & 7) {
        if (v1 & 7) {
            if (p2 & 7) {
                fn_1064244b(0x97);
                v3 = v1 & 0xfff8;
            } else {
                v3 = v1;
            }
        } else {
            v3 = v1;
        }
        goto L106100ce;
    }
    v3 = v1;
L106100ce:
    return v3 | p2;
}
