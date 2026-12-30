// 0x1047673a MATCH flags=/O2 size=72
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { unsigned char f0; char unk1; short unk2; S2 *f4; };
extern char g_104bc2ac[];
extern int g_104d1bc4;
extern int g_104e0a50;
int fn_1043f8dd(S1 *);

void fn_1047673a(S1 *p1)
{
    S2 *v0;

    fn_1043f8dd(p1);
    if (!(g_104d1bc4 & 0x100000)) {
        v0 = p1->f14;
        while ((bool)((*(unsigned short *)&v0->f0 >> 7) & 1)) {
            v0 = v0->f4;
        }
        g_104e0a50 += g_104bc2ac[v0->f0 & 0xf];
    }
}
