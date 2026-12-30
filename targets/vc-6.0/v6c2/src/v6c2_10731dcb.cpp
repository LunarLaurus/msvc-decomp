// 0x10731dcb MATCH flags=/O2 /Gr /Ow size=178
typedef struct S1 S1;
struct S1 { int unk0; unsigned char f4; };
extern int g_107992f8;
extern int g_1079bc48;
extern int g_1079bc4c;
extern int g_1079bc50;
extern int g_1079bc54;
extern int g_1079bc58;
extern int g_1079bc5c;
extern int g_1079bc60;
extern int g_1079bc64;
extern int g_1079bc68;
extern int g_1079bc6c;
extern int g_1079bc70;
extern int g_1079bc74;
extern S1 *g_1079bc78;
extern int g_1079bc7c;
extern int g_1079bc80;
extern int g_1079bc84;
int fn_10701011(int, int);
int fn_1070189b(int);
S1 *fn_10702677(char);
int fn_10702a4a(int);
int fn_107072c6(void);

int fn_10731dcb(void)
{
    S1 *v1;
    int v0 = fn_10701011(1, 0xfa0);

    g_1079bc58 = v0;
    g_1079bc7c = v0;
    g_1079bc54 = v0 + 0xfa0;
    g_1079bc4c = 0;
    g_1079bc50 = 0;
    g_1079bc6c = 0;
    g_1079bc70 = fn_107072c6();
    g_1079bc68 = fn_107072c6();
    g_1079bc5c = fn_107072c6();
    g_1079bc64 = fn_107072c6();
    g_1079bc74 = 0;
    g_1079bc60 = 0;
    g_1079bc84 = 0;
    g_107992f8 = 0;
    g_1079bc48 = fn_1070189b(1);
    g_1079bc80 = fn_1070189b(1);
    g_1079bc78 = v1 = fn_10702677(4);
    v1->f4 = 0x10;
    return fn_10702a4a(g_1079bc80);
}
