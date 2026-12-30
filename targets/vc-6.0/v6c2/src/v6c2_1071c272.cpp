// 0x1071c272 MATCH flags=/O2 /Gr /Ow size=78
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; char f8; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; unsigned char f10; char unk11; short unk12; S3 *f14; int f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10713f53(S1 *, int);

int fn_1071c272(S1 *a, S2 *b)
{

    if (!(a->f8 == 0x13)) {
        if ((((a->f8 == 0x14) || (a->f4 == 0x166)) || (((0x20 & b->f10)) || (!(((1 << b->f8)) & 6)))) || (!b->f14->f14)) {
            return 0;
        }
        if (!(fn_10713f53(a, b->f18))) {
            return 1;
        }
    }
    return 0;
}
