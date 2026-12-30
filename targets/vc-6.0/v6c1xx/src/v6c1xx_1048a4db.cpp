// 0x1048a4db MATCH flags=/O2 size=63
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { void fn_1048a4db(void); };
struct S2 { S4 *f0; };
struct S3 { char fn_1049556a(S2 *); };
struct S4 { int fn_1048a4a3(void); void fn_1048a4db(void); };
extern unsigned int g_104e4508;

void S1::fn_1048a4db(void)
{
    if (((S3 *)&g_104e4508)->fn_1049556a((S2 *)(this + 0x3f0))) {
        ((S2 *)(this + 0x3f0))->f0->fn_1048a4db();
    }
    if (((S3 *)&g_104e4508)->fn_1049556a((S2 *)(this + 0x3ec))) {
        ((S2 *)(this + 0x3ec))->f0->fn_1048a4a3();
    }
}
