// 0x0047e9fe MATCH flags=/O2 /Gr /Ow size=95
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; char f4; };
int fn_00429541(int, short);
int fn_00402585(int, S1 *);
int fn_00401462(S3 *, int);

void fn_0047e9fe(S1 *a)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S5 *v4;
    char v5;

    v0 = fn_00429541(0x16c, a->fa);
    fn_00402585(v0, a);
    v1 = a->f14;
    v2 = v1->f14;
    fn_00401462(v2, v0);
    v3 = v2->f18;
    if (v3->f8 == 3) {
        v4 = v3->f14;
        v5 = v4->f4;
        if (v5 != 3) {
            if (v5 != 4) {
                if (v5 != 5) {
                    if (v5 == 6) {
                        v2->f4 = 0x12;
                        return;
                    }
                    v2->f4 = 1;
                    return;
                } else {
                    v2->f4 = 0x12;
                    return;
                }
            } else {
                v2->f4 = 0x12;
                return;
            }
        } else {
            v2->f4 = 0x12;
            return;
        }
    } else {
        v2->f4 = 1;
        return;
    }
}
