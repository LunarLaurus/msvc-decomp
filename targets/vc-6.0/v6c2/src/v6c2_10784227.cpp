// 0x10784227 OPEN flags=/O2 /Gr /Ow /Zp1 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; char unk56; S2 *f57; };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int f4; };
extern S1 *g_107ac378;
S3 *fn_10701011(int, int);

void fn_10784227(int a)
{
    S3 *v3;
    S3 *v5;
    S3 *v8;

    v3 = g_107ac378->f57->f4;
    if (v3) {
        while (1) {
            if (v3->f4 == a) {
                goto L10784266;
            }
            v3 = v3->f0;
            if (!(v3)) break;
        }
    }
    while (1) {
        v5 = fn_10701011(0, 8);
        v5->f4 = a;
        v8 = g_107ac378->f57->f4;
        g_107ac378->f57->f4 = v5;
        v5->f0 = v8;
        return;
L10784266:
        if (v3) break;
    }
    ;
}
