// 0x10443628 MATCH flags=/O2 size=96
typedef struct S1 S1;
typedef struct S2 S2;
struct Bits8_0_1 { unsigned char b : 1; unsigned char high : 7; };
struct S1 { char unk0; unsigned char f1; char unk2; unsigned char f3; int unk4; int f8; int unkc; int f10; };
struct S2 { char unk0; unsigned char f1; char unk2; unsigned char f3; };
S2 *fn_1042166b(int, int, int);
int fn_10443688(int, int);

void fn_10443628(S1 *p1, int p2)
{
    char v0;
    S2 *v1;
    char v2;
    unsigned char v6;

    v2 = (v1 = fn_1042166b(fn_10443688(p1->f10, p2), p1->f8, p2))->f1;
    v1->f1 = v6 = ((p1->f1 ^ v2) & 0x10) ^ v2;
    v0 = p1->f1 ^ v6;
    v0 &= 0x20;
    v0 ^= v6;
    v1->f1 = v0;
    v1->f1 = ((v1->f1 ^ p1->f1) & 0x7f) ^ p1->f1;
    ((Bits8_0_1 *)&v1->f3)->b = p1->f3;
}
