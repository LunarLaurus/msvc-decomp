// 0x004144a1 MATCH flags=/O2 /Gr /Ow size=78
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; unsigned char f8; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; char unk11; short unk12; S3 *f14; int f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0040d8bb(S1 *, int);

int fn_004144a1(S1 *p1, S2 *p2)
{
    if (p1->f8 != 0x12) {
        if (p1->f8 == 0x13) {
            return 0;
        }
        if (p1->f4 != 0x13c) {
            if (p2->f10_5) {
                return 0;
            }
            if (((1 << p2->f8) & 6) && p2->f14->f14) {
                if (fn_0040d8bb(p1, p2->f18) == 0) {
                    return 1;
                }
                goto L004144eb;
            }
        }
    }
L004144eb:
    return 0;
}
