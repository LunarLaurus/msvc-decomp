// 0x004617bf OPEN flags=/O2 /Gr /Ow /Zp1 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; S1 *f14; S2 *f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int f38; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
int fn_004013c5(int);
S1 *fn_0040ed86(int);
int fn_00429f29(int);

S1 *fn_004617bf(S1 *a, int b)
{
    int v0;
    int v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;
    S2 *v5;
    S1 *v6;
    S1 *v7;
    int v8;
    S1 *v9;

    v0 = fn_004013c5(b);
    if (v0 != (-1)) {
        v1 = v0;
        v2 = a;
        do {
            v3 = fn_0040ed86(v1);
            v3->f5 |= 2;
            fn_00429f29(v3->f34);
            fn_00429f29(v3->f38);
            if (v3 == v2) {
                v4 = v2->f14;
                if (v4) {
                    v4->f18 = 0;
                }
                v7 = v4;
            } else {
                v5 = v3->f18;
                v6 = v3->f14;
                v5->f14 = v6;
                if (v6) {
                    v6->f18 = v5;
                }
                v7 = v2;
            }
            v8 = fn_004013c5(0);
            v1 = v8;
            v2 = v7;
        } while (v1 != (-1));
        v9 = v2;
    } else {
        v9 = a;
    }
    return v9;
}
