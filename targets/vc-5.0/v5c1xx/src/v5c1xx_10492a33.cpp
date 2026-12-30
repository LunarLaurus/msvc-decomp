// 0x10492a33 OPEN flags=/O2 size=254
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { int f0; };
struct S3 { int fn_104aff53(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; S5 *f10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S5 { char unk0; unsigned char f1; };
struct S6 { int unk0; int unk4; int f8; int fc; int f10; int unk14; int f18; int f1c; };
extern int g_104c64b8;
int fn_104930c1(int, int);
int fn_10493121(int, int);
int fn_10493164(int, int, int);
void fn_104afdf6(void);
void fn_104afede(void);

int fn_10492a33(S4 *p1)
{
    S1 *v0 = (S1 *)&g_104c64b8;

    v0->fn_1049b035((S2 *)((int)p1->f20 + 8));
    v0->fn_1049b035((S2 *)((int)p1->f20 + 0xc));
    v0->fn_1049b035((S2 *)((int)p1->f20 + 0x10));
    v0->fn_1049b035((S2 *)((int)p1->f20 + 0x14));
    v0->fn_1049b035((S2 *)((int)p1->f20 + 0x18));
    v0->fn_1049b035((S2 *)((int)p1->f20 + 0x1c));
    fn_104930c1(p1->f20->f8, (int)fn_104afdf6);
    fn_104930c1(p1->f20->fc, (int)fn_104afdf6);
    fn_104930c1(p1->f20->f10, (int)fn_104afede);
    fn_10493121(p1->f20->f18, 0);
    fn_10493121(p1->f20->f1c, 0);
    if (p1->f10->f1 & 2) {
        ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((int)p1 + 0x24));
        return fn_10493164(((S2 *)((int)p1 + 0x24))->f0, 0, 0);
    }
    return ((S3 *)((int)p1->f20 + 0x20))->fn_104aff53();
}
