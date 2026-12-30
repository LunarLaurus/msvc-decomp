// 0x1044e6ce MATCH flags=/O2 size=32
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; int unk10[17]; unsigned int f54_0 : 9; unsigned int f54_9 : 1; unsigned int f54_10 : 22; int fn_1041131b(void); int fn_1044e6ce(void); };
struct S2 { S2 *fn_10407b7b(void); };

int S1::fn_1044e6ce(void)
{
    this->f54_9 = 1;
    this->fc = this->fc->fn_10407b7b();
    return this->fn_1041131b();
}
