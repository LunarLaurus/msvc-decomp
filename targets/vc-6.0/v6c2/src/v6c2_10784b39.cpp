// 0x10784b39 MATCH flags=/O2 /Gr /Ow size=84
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; S2 *f4; int unk8; int unkc; short f10; };
extern int g_107ac354;
extern short g_107ac360;
int fn_107719c3(S4 *);
S2 *fn_107020fe(S4 *);

S2 *fn_10784b39(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    S2 *v4;
    S4 *v5;
    short v6;
    S2 *v7;
    S2 *v8;

    v0 = a->f8;
    v1 = v0->f0;
    v2 = v1->f1c;
    if (v2) {
        v3 = v2;
        do {
            v4 = v3->f4;
            v5 = v3->f0;
            if ((int)v4 == 0x166) {
                v6 = v3->f10;
                if (v6) {
                    g_107ac360 = v6;
                    g_107ac354 = a->f24 + ((unsigned short)v6);
                }
                fn_107719c3(v3);
                v7 = fn_107020fe(v3);
            } else {
                v7 = v4;
            }
            v3 = v5;
        } while (v3);
        v8 = v7;
    } else {
        v8 = v0;
    }
    return v8;
}
