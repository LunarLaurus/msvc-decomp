// 0x104b3848 MATCH flags=/O2 size=72
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char unk0; unsigned char f1_0 : 2; unsigned char f1_2 : 6; short unk2; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; unsigned char f1c; char unk1d; short unk1e; int unk20; int unk24; int f28; };
struct S2 { int f0; int f4; };
extern int g_104cc4ac;
int fn_10402b13(S1 *, int);
int fn_10406608(int);

void fn_104b3848(S1 *p1, S2 *p2)
{
    int v2;
    int v0;
    int v1;

    v0 = p1->f10;
    p1->f10 = v1 = g_104cc4ac;
    p1->f1_0 = v2 = 0;
    p1->f1c = 2 ^ (p1->f1c & 0xf8);
    p1->f28 = p2->f4;
    fn_10406608(fn_10402b13(p1, p2->f0));
    p1->f10 = v0;
}
