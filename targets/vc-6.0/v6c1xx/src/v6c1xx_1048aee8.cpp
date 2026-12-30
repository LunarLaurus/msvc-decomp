// 0x1048aee8 OPEN flags=/O2 size=265
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { int f0; };
struct S3 { int fn_104af2e8(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; int unk18; int unk1c; int unk20; S6 *f24; };
struct S5 { unsigned char f0; unsigned char f1_0 : 1; unsigned char f1_1 : 7; short unk2; S5 *f4; };
struct S6 { int unk0; int unk4; int f8; int fc; int f10; int unk14; int f18; int f1c; };
extern int g_104e4508;
int fn_1048b5e5(int, int);
int fn_1048b647(int, int);
int fn_1048b68a(int, int, int);
void fn_104af17d(void);
void fn_104af261(void);

int fn_1048aee8(S4 *p1)
{
    S5 *v0;
    S1 *v2 = (S1 *)&g_104e4508;

    ((S1 *)v2)->fn_1049556a((S2 *)((int)p1->f24 + 8));
    v2->fn_1049556a((S2 *)((int)p1->f24 + 0xc));
    v2->fn_1049556a((S2 *)((int)p1->f24 + 0x10));
    v2->fn_1049556a((S2 *)((int)p1->f24 + 0x14));
    v2->fn_1049556a((S2 *)((int)p1->f24 + 0x18));
    v2->fn_1049556a((S2 *)((int)p1->f24 + 0x1c));
    fn_1048b5e5(p1->f24->f8, (int)fn_104af17d);
    fn_1048b5e5(p1->f24->fc, (int)fn_104af17d);
    fn_1048b5e5(p1->f24->f10, (int)fn_104af261);
    fn_1048b647(p1->f24->f18, 0);
    fn_1048b647(p1->f24->f1c, 0);
    v0 = p1->f14;
    while ((bool)((*(unsigned short *)&v0->f0 >> 7) & 1)) {
        v0 = v0->f4;
    }
    if (v0->f1_0) {
        ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((int)p1 + 0x28));
        return fn_1048b68a(((S2 *)((int)p1 + 0x28))->f0, 0, 0);
    }
    return ((S3 *)((int)p1->f24 + 0x20))->fn_104af2e8();
}
