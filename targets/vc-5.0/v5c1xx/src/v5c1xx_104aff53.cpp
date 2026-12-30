// 0x104aff53 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_1049b035(S1 *); };
struct S3 { unsigned int f0; void fn_104aff53(void); };
extern int g_104c64b8;

void S3::fn_104aff53(void)
{
    S1 *v0;
    int v1;

    ((S2 *)&g_104c64b8)->fn_1049b035(v0 = (S1 *)((int)this + 4));
    if (v0->f0) {
        for (v1 = 0; v1 < this->f0; v1++) {
            ((S2 *)&g_104c64b8)->fn_1049b035((S1 *)(v0->f0 + v1 * 4));
        }
    }
}
