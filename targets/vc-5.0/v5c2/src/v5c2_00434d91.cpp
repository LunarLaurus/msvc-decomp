// 0x00434d91 OPEN flags=/O2 /Gr /Ow /Zp1 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; int unk8; int fc; };
extern int g_0048fb54;
extern int g_00490bb0;
int fn_00421fff(int, int, int);

void fn_00434d91(S2 *a, int b, int c)
{
    S3 *v0;
    S3 *v1;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    S3 *v6;

    v0 = a->f1c;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->fc;
            if (v2) {
                v3 = g_00490bb0;
                v4 = v2 * 5;
                v5 = (S1 *)(v3 + (v4 * 4));
                if (!b) {
                    v5->f4 = fn_00421fff(v5->f4, g_0048fb54, 4);
                }
                v5->f4 = fn_00421fff(v5->f4, c, 4);
            }
            v6 = v1->f0;
            v1 = v6;
        } while (v1);
    }
}
