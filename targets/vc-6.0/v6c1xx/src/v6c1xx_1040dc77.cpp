// 0x1040dc77 MATCH flags=/O2 size=19
typedef struct S1 S1;
struct S1 { char f0; char unk1; short unk2; int f4; S1 *fn_1040dc77(int); };

S1 *S1::fn_1040dc77(int p1)
{
    this->f4 = p1;
    this->f0 = p1 != 0;
    return this;
}
