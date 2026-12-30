// 0x10742935 OPEN flags=/O2 /Gr /Ow /Zp1 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0[13]; short unk34; int f36; };
char fn_10741be0(void);

int fn_10742935(S1 *p1)
{
    char v2 = fn_10741be0() & 0x1f;
    int v7;

    if (v2 & 0x10) {
        v2 &= 0xef;
        if (v2 == 6) {
            p1->f36 |= 0x4000;
        }
    }
    p1->f36 = v7 = (p1->f36 & -0x10) | (v2 & 0xf);
    return v7;
}
