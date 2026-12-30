// 0x104b5268 MATCH flags=/O2 size=44
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S4 *f0; };
struct S3 { void fn_104b5268(void); };
struct S4 { virtual void vf0(void); virtual int vf1(void); };
extern int g_104c64b8;

void S3::fn_104b5268(void)
{
    S2 *v0;

    ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)(this + 4));
    ((S1 *)&g_104c64b8)->fn_1049b035(v0 = (S2 *)(this + 0xc));
    if (v0->f0) {
        v0->f0->vf1();
    }
}
