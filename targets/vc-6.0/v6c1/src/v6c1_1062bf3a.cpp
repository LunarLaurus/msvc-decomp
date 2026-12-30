// 0x1062bf3a MATCH flags=/O2 size=645
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; int f8; unsigned char fc; };
struct S2 { int fn_10601026(void); };
struct S3 { unsigned char f0; };
struct S4 { int fn_10602c02(void); };
struct S5 { int fn_1062be2a(S1 *); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(int); };
extern unsigned int g_1065214c;
extern int g_1065a138;
extern int g_1065a146;
extern int g_1065a148;
extern int g_1065a14a;
extern int g_1065a14c;
extern int g_1065a14e;
extern int g_1065a150;
extern S5 *g_1065d40c;
extern int g_1065ff44;
extern S6 *g_106681c4;
extern int g_10669260;
extern int g_10669ca4;
extern S1 *g_1066da14;
extern int g_1066da18;
int fn_10604d5b(int, int);
int fn_1060a1f8(int);
int fn_10610c5c(int, S3 *);
int fn_1062aca5(int);
int fn_106423e3(int, int);
int fn_106425d7(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, unsigned char, int, int);

void fn_1062bf3a(void)
{
    S1 *v1;
    int v5;
    int v2;
    int v6;

    if (g_106681c4->vf9(0x24) == 0) {
        fn_106425d7(0x49, (int)&g_1065a138, 0xbec);
    }
    if (fn_1060a1f8(0x76)) {
        if (g_10669260) {
            fwrite((int)&g_1065a150, 1, 1, g_10669ca4);
        }
        v1 = g_1066da14;
        if ((int)(g_1066da14 = (S1 *)((int)g_1066da14 + 0x10)) > (unsigned int)g_1066da18) {
            ((S2 *)&g_1066da14)->fn_10601026();
        }
        v1->f4 = v2 = fn_10610c5c(0, (S3 *)((int)v1 + 0xc));
        if (v2 == 0) {
            fn_10604d5b(1, 0x264);
            fn_1062aca5(((S4 *)&g_1065ff44)->fn_10602c02());
            return;
        }
        if (g_10669260) {
            fwrite(((S3 *)((int)v1 + 0xc))->f0 != 0 ? (int)&g_1065a14e : (int)&g_1065a14c, 1, 1, g_10669ca4);
            fwrite(v1->f4, strlen((const char *)v1->f4), 1, g_10669ca4);
            fwrite(((S3 *)((int)v1 + 0xc))->f0 != 0 ? (int)&g_1065a14a : (int)&g_1065a14c, 1, 1, g_10669ca4);
        }
        if (v5 = fn_1060a1f8(0x37)) {
            if (g_10669260) {
                fwrite((int)&g_1065a148, 1, 1, g_10669ca4);
            }
            v1->f4 = fn_106423e3(v1->f4, 0);
            v1->f8 = v6 = fn_10610c5c(0, (S3 *)((int)v1 + 0xd));
            if (v6 == 0) {
                fn_10604d5b(1, 0x264);
                fn_1062aca5(((S4 *)&g_1065ff44)->fn_10602c02());
                return;
            }
            if (g_10669260) {
                fwrite(((S3 *)((int)v1 + 0xd))->f0 != 0 ? (int)&g_1065a14e : (int)&g_1065a14c, 1, 1, g_10669ca4);
                fwrite(v1->f8, strlen((const char *)v1->f8), 1, g_10669ca4);
                fwrite(((S3 *)((int)v1 + 0xd))->f0 != 0 ? (int)&g_1065a14a : (int)&g_1065a14c, 1, 1, g_10669ca4);
            }
            if (v5 = fn_1060a1f8(0x7e)) {
                if (g_10669260) {
                    fwrite((int)&g_1065a146, 1, 1, g_10669ca4);
                }
                if (v1->fc != ((S3 *)((int)v1 + 0xd))->f0) {
                    fn_10604d5b(1, 0x264);
                    fn_1062aca5(((S4 *)&g_1065ff44)->fn_10602c02());
                    return;
                }
                v1->f8 = fn_106423e3(v1->f8, 0);
                v5 = (int)g_1065d40c->fn_1062be2a(v1);
            }
        }
    }
}
