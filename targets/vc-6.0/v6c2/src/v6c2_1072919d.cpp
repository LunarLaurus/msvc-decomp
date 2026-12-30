// 0x1072919d OPEN flags=/O2 /Gr /Ow /Zp1 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1070130c(S1 *);
int fn_10702120(int, S1 *);
int fn_1072919d(S1 *, int);

int fn_1072919d(int a, S1 *b)
{
    int v0;
    S2 *v1;
    S2 *v2;
    char v3;
    int v4;
    S3 *v5;
    int v6;
    int v7;
    int v8;
    S2 *v9;
    int v10;

    fn_1070130c(b);
    v0 = fn_10702120(a, b);
    v1 = b->f18;
    if (!v1) {
        v10 = v0;
    } else {
        v2 = v1;
        do {
            v3 = v2->f8;
            v4 = 1 << v3;
            if ((((char)v4) & 6)) {
                v5 = v2->f14;
                v6 = v5->f14;
                if (v6) {
                    v7 = fn_1072919d(b, v6);
                    v8 = v7;
                } else {
                    v8 = v4;
                }
                v8 = v8;
            } else {
                v8 = v4;
            }
            v9 = v2->f0;
            v2 = v9;
        } while (v2);
        v10 = v8;
    }
    return v10;
}
