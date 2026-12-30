// 0x10486f3a MATCH flags=/O2 size=65
struct S1;
struct S2;
struct S1 { short unk0; char f2; };
struct S2 { short unk0; char f2; char unk3; int unk4; int unk8; int unkc; int unk10; short f14; char f16; };
extern int g_104cc5b4;
extern char g_104da2c0[];
int fn_10486f7b(S1 *, int);

void fn_10486f3a(S1 *a, S2 *b)
{
    char v0;
    int v1;
    char v2;

    fn_10486f7b(a, ((int *)g_104cc5b4)[b->f14 + 1]);
    v0 = b->f2;
    v1 = ((unsigned char)v0) & 3;
    v2 = g_104da2c0[v1];
    a->f2 = v2;
    if ((b->f16 & 1)) {
        a->f2 = v2 | 1;
    }
}
