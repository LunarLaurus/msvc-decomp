// 0x10707360 OPEN flags=/O2 /Gr /Ow /Zp1 size=295
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; S2 *f28; S2 *f2c; S2 *f30; S2 *f34; S2 *f38; S2 *f3c; S2 *f40; S2 *f44; S2 *f48; S2 *f4c; S2 *f50; S2 *f54; S2 *f58; S2 *f5c; };
int fn_107011f5(int);
S2 *fn_1070189b(int);

S2 *fn_10707360(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;
    S2 *v2;
    S3 *v3;
    S2 *v4;
    S2 *v5;
    S2 *v6;
    S2 *v7;
    S3 *v8;
    S2 *v9;

    fn_107011f5(6);
    v0 = a->f8;
    v1 = v0->f0;
    if (v1) {
        v2 = v0;
        v3 = v1;
        do {
            if ((b & 1)) {
                v3->f24 = fn_1070189b(6);
                v3->f28 = fn_1070189b(6);
                v3->f2c = fn_1070189b(6);
                v3->f30 = fn_1070189b(6);
                v3->f34 = fn_1070189b(6);
                v3->f38 = fn_1070189b(6);
                v3->f3c = fn_1070189b(6);
                v4 = fn_1070189b(6);
                v3->f40 = v4;
                v5 = v4;
            } else {
                v3->f24 = 0;
                v3->f28 = 0;
                v3->f2c = 0;
                v3->f30 = 0;
                v3->f34 = 0;
                v3->f38 = 0;
                v3->f3c = 0;
                v3->f40 = 0;
                v5 = v2;
            }
            if (!(b & 4)) {
                v3->f44 = 0;
                v3->f48 = 0;
                v3->f4c = 0;
                v3->f50 = 0;
                v3->f54 = 0;
                v3->f58 = 0;
                v3->f5c = 0;
                v7 = v5;
            } else {
                v3->f44 = fn_1070189b(6);
                v3->f48 = fn_1070189b(6);
                v3->f4c = fn_1070189b(6);
                v3->f50 = fn_1070189b(6);
                v3->f54 = fn_1070189b(6);
                v3->f58 = fn_1070189b(6);
                v6 = fn_1070189b(6);
                v3->f5c = v6;
                v7 = v6;
            }
            v8 = v3->f0;
            v2 = v7;
            v3 = v8;
        } while (v3);
        v9 = v2;
    } else {
        v9 = v0;
    }
    return v9;
}
