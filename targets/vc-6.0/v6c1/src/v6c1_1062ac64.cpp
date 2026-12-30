// 0x1062ac64 MATCH flags=/O2 size=65
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *fn_10602c02(void); };
struct S2 { char f0; };
struct S3 { S4 *f0; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual int v2(S2 *); };
extern int g_1065ff44;
extern S3 *g_1065ff48;
int fn_1060a1f8(int);
int fn_1062191d(void);

void fn_1062ac64(void)
{
    S2 *v0;
    char v1;

    v0 = ((S1 *)&g_1065ff44)->fn_10602c02();
    v1 = v0->f0;
    if (v1 != 0x37) {
        if (v1 != 0x7e) {
            g_1065ff48->f0->v2(v0);
            fn_1060a1f8(0x37);
            return;
        }
        return;
    } else {
        if (fn_1062191d()) {
            fn_1060a1f8(0x7e);
        }
        return;
    }
}
