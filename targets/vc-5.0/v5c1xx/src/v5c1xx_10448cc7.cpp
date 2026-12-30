// 0x10448cc7 MATCH flags=/O2 size=84
struct S1;
struct S2;
struct S3;
struct S1 { short f0; short unk2; int f4; };
struct S2 { short f0; short unk2; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; int unk40; int unk44; int fn_1043849a(int, int); int fn_10428de4(S2 *, S1 *); int fn_10407f68(void); };
extern int g_104c4d10;
extern int g_104cc518;

int fn_10448cc7(short a)
{
    S1 loc0;
    S2 loc1;
    S3 loc2;

    (&loc2)->fn_1043849a(g_104cc518, (int)&g_104c4d10);
    loc0.f0 = 0;
    loc0.f4 = 0;
    loc1.f4 = 0;
    loc1.f0 = a;
    (&loc2)->fn_10428de4(&loc1, &loc0);
    (&loc2)->fn_10407f68();
    return loc2.f3c;
}
