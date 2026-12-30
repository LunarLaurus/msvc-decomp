// 0x00430a58 OPEN flags=/O2 /Gr /Ow /Zp1 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char f3a; };
extern S1 *g_00493110;
int fn_00430995(S1 *, S1 *, int);
int fn_00430aa2(void);
int fn_00430af8(void);

int fn_00430a58(S1 *a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_00493110;
    if (v0) {
        v1 = v0;
        do {
            if (!v1->fc) {
                if (v1 != a) {
                    fn_00430995(v1, a, 0x80000);
                }
            }
            v2 = v1->f0;
            v1 = v2;
        } while (v1);
    }
    g_00493110 = a;
    a->f3a |= 1;
    fn_00430aa2();
    return fn_00430af8();
}
