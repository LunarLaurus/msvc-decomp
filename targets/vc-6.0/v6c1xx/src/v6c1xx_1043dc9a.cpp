// 0x1043dc9a MATCH flags=/O2 size=96
typedef struct S1 S1;
typedef struct S2 S2;
struct Bits8_0_1 { unsigned char b : 1; unsigned char high : 7; };
struct S1 { char unk0; unsigned char f1; char unk2; unsigned char f3; int unk4; int f8; int unkc; int unk10; int f14; };
struct S2 { char unk0; unsigned char f1; char unk2; unsigned char f3; };
S2 *fn_10418ad3(int, int, char);
int fn_1043dcfa(int, int);

void fn_1043dc9a(S1 *p1, int p2)
{
    char v6;
    int v0;
    int v8;
    S2 *v1 = fn_10418ad3(fn_1043dcfa(p1->f14, p2), v0 = p1->f8, p2);

    v1->f1 = v6 = ((p1->f1 ^ v1->f1) & 0x10) ^ v1->f1;
    v8 = p1->f1 ^ v6;
    v8 &= 0x20;
    v1->f1 = v8 ^ v6;
    v1->f1 = ((v1->f1 ^ p1->f1) & 0x7f) ^ p1->f1;
    ((Bits8_0_1 *)&v1->f3)->b = p1->f3;
}
