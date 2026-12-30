// 0x1049c091 MATCH flags=/O2 size=141
typedef struct S1 S1;
struct S1 { short f0; };
extern unsigned int g_104cc520;
int fn_1049bff7(S1 *, int, int, int);
int fn_1049c11e(int);
int fn_1049c3da(int, int, int, int);

unsigned int fn_1049c091(S1 *p1, int p2, int p3, int p4)
{
    int v2 = p1->f0 & 0x2fdf;

    if ((v2 > 512) || (v2 == 0x200)) {
        return 0;
    }
    switch (v2) {
    case 0x17:
        goto L1049c0b7;
    case 0x13:
    case 0x15:
        return fn_1049bff7(p1, p2, p3, p4);
    default:
        return 0;
    }
L1049c0b7:
    if (fn_1049c3da(g_104cc520, p2, p3, p4) >= 0x400) {
        if ((p3 & 1) && (fn_1049c11e(p2) != 0)) {
            goto L1049c0f6;
        }
        return 0x2000;
    }
L1049c0f6:
    return 4;
}
