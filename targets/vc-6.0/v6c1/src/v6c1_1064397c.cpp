// 0x1064397c MATCH flags=/O2 size=63
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { void fn_1064397c(void); };
struct S2 { S4 *f0; };
struct S3 { char fn_1064bb18(S2 *); };
struct S4 { int fn_10643949(void); void fn_1064397c(void); };
extern int g_1066d9cc;

void S1::fn_1064397c(void)
{
    if (((S3 *)&g_1066d9cc)->fn_1064bb18((S2 *)(this + 0x3f0))) {
        ((S2 *)(this + 0x3f0))->f0->fn_1064397c();
    }
    if (((S3 *)&g_1066d9cc)->fn_1064bb18((S2 *)(this + 0x3ec))) {
        ((S2 *)(this + 0x3ec))->f0->fn_10643949();
    }
}
