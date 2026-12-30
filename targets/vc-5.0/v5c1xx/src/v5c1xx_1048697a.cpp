// 0x1048697a MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_10424015(void); };
struct S2 { char unk0; unsigned char f1; short unk2; int unk4; int unk8; int fc; int f10; };
extern int g_104ba8f0;
extern int g_104becb0;
extern int g_104cc3c4;
unsigned int fn_104869b5(int);

int fn_1048697a(S2 *p1)
{
    int v1;

    p1->f1 |= 2;
    p1->fc = g_104cc3c4 != 0 ? v1 = fn_104869b5(((S1 *)&g_104becb0)->fn_10424015()) : (v1 = fn_104869b5(((S1 *)&g_104ba8f0)->fn_10424015()));
    p1->f10 = 0;
    return v1;
}
