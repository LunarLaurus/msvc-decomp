// 0x10642475 MATCH flags=/O2 size=125
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_1061cfb8(int); };
struct S2 { int fn_10642888(int, int, int); };
struct S3 { int fn_1061cfe8(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(void); };
extern int g_1065b0ec;
extern int g_1065ff44;
extern S4 *g_106681c4;
extern int g_10669270;
extern int g_1066c874;
int fn_106425d7(int, int);
int fn_106425d7(int, int, int);

void fn_10642475(int p1, int p2)
{
    ((S1 *)&g_1066c874)->fn_1061cfb8(g_1065ff44);
    ((S2 *)&g_1066c874)->fn_10642888(0x7d0, p1 + 0x7d0, (int)&p2);
    ((S3 *)&g_1066c874)->fn_1061cfe8();
    if (++g_10669270 > 100) {
        fn_106425d7(3, 0x64);
    }
    if (g_106681c4) {
        if (g_106681c4->vf17() != 0) {
            return;
        }
        fn_106425d7(0x49, (int)&g_1065b0ec, 0x1c8);
    }
}
