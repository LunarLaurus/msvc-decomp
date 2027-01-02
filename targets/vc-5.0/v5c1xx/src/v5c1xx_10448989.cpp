// 0x10448989 MATCH flags=/O2 size=74
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int f2c; int fn_10448989(void); };
extern int g_104cc4c0;
int fn_1041edd8(int);
void fn_10413c07(void);
void fn_10416258(void);
void fn_10411540(void);

int S1::fn_10448989(void)
{
    int v0;
    f1c = 0x40;
    v0 = fn_1041edd8(fc);
    if (v0 != g_104cc4c0) {
        f20 = (int)fn_10413c07;
        f2c = 0x17dc;
    } else {
        f10 = g_104cc4c0;
        f20 = (int)fn_10416258;
        f24 = (int)fn_10411540;
        f2c = 0x17db;
    }
    return v0;
}
