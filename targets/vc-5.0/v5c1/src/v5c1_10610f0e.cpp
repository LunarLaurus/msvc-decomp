// 0x10610f0e MATCH flags=/O2 size=145
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S2 { int fn_106090a7(int); };
struct S3 { int fn_10610faa(void); };
extern int g_106518bc;
extern unsigned char g_10654c7c;
extern int g_10654c80;
extern int g_10654dd8;
extern unsigned char g_1065508c;
extern int g_1065509c;
extern int g_1065e46c;
extern S2 *g_1065e4f4;
extern unsigned char g_1065eddc;
extern int g_1065ede0;
extern int g_1065f36c;
extern int g_1065f370;
extern int g_1065f374;
extern int g_1065f378;
extern unsigned short g_1065f388;
int fn_10610f9f(void);
int fn_10610fec(void);

S1 *fn_10610f0e(S1 *p1)
{
    int v1;

    fn_10610f9f();
    g_1065f370 = g_1065f36c;
    g_1065f374 = 0;
    g_1065f378 = 0;
    g_1065e46c = p1->f10->fn_10610faa();
    g_1065ede0 &= -0x801;
    if (!(0x20 & g_1065eddc)) {
        g_1065e4f4->fn_106090a7(g_1065509c);
    }
    g_10654c7c = 1;
    g_10654dd8 = 0;
    g_1065508c = 1;
    g_1065f388 = 1;
    g_10654c80 = v1 = g_106518bc;
    fn_10610fec();
    return p1;
}
