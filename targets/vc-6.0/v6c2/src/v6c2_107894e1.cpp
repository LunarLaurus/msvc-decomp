// 0x107894e1 MATCH flags=/O2 /Gr /Ow size=88
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; int f14; };
S1 *fn_10788a33(S1 *);
int fn_1070171d(int, int);

void fn_107894e1(int a)
{
    S3 *v4;
    int v5;
    S2 *v6;
    S1 *v7;

    v7 = fn_10788a33(0);
    if (v7) {
L107894f2:
        v6 = v7->f20;
        while (v6) {
            v4 = v6->f14;
            if (v4) {
                v5 = v4->f14;
                if ((v5 & 0x800)) {
                    goto L10789521;
                }
                v4->fc = fn_1070171d(v4->f10, 0);
                v4->f14 = v5 | 0x800;
            }
L10789521:
            v6 = v6->f0;
        }
        v7 = fn_10788a33(v7);
        if (v7) {
            goto L107894f2;
        }
    }
    ;
}
