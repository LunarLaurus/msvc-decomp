// 0x004873f5 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=305
struct OW3_SLOT_OWN {
    unsigned char p00[8];
    void *f08;
};

struct OW3_TY_PAIR {
    unsigned char p00[4];
    unsigned short f04;
    unsigned short f06;
};

struct OW3_NODE_R {
    char pad00[0xa];
    unsigned short f0a;
    char pad0c[0x10];
    void *f1c;
};

extern int g_00490ff4;
extern int g_004973d8;
__declspec(dllimport) int __cdecl ow3_fseek(void *fp, int off, int origin);
__declspec(dllimport) void *__cdecl ow3_malloc(unsigned int sz);
__declspec(dllimport) unsigned int __cdecl ow3_fread(void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) unsigned int __cdecl ow3_fwrite(const void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) void __cdecl ow3_free(void *p);
void __fastcall fn_00434712(OW3_SLOT_OWN **p);
void *__fastcall fn_004410a9(OW3_SLOT_OWN *p);
OW3_NODE_R *__fastcall fn_00425f81(OW3_SLOT_OWN *p);
OW3_NODE_R *__fastcall fn_0040291d(int op, unsigned short ty, OW3_NODE_R *a, void (__fastcall *fn)(void *, void *), void *b);
void __fastcall fn_0044c428(OW3_SLOT_OWN *p, unsigned short ty);
void __fastcall fn_004289b2(OW3_SLOT_OWN **p, int *a, int *b, int z);
OW3_NODE_R *__fastcall fn_00401471(int op, __int64 v);
void *__fastcall fn_00455e7f(int op, unsigned short ty, int z1, int a, int b, void *c, int z2, int h, void (__fastcall *fn)(void *, void *), OW3_NODE_R *n);
void *__fastcall fn_0044eeed(int g, void *n);
void __fastcall fn_004473c0(OW3_SLOT_OWN *p);
void __fastcall fn_00409825(void *slot, void *n);
void *__fastcall fn_004440ef(void *h);
void __fastcall fn_00425d0f(OW3_SLOT_OWN *p, unsigned short ty, int a, int b);

void __fastcall Ow3EmitAssignAndCall(OW3_SLOT_OWN **hp, OW3_TY_PAIR *b) {
    OW3_SLOT_OWN *s;
    void *head;
    OW3_NODE_R *t;
    int y, x;
    fn_00434712(hp);
    s = *hp;
    head = fn_004410a9(s);
    t = fn_00425f81(s);
    s->f08 = fn_0040291d(0x130, t->f0a, t, fn_00409825, s->f08);
    fn_00434712(hp);
    s = *hp;
    fn_0044c428(s, 0x3004);
    t = fn_00425f81(s);
    s->f08 = fn_0040291d(0x130, t->f0a, t, fn_00409825, s->f08);
    fn_004289b2(hp, &x, &y, 0);
    t = fn_00401471(0x1004, (__int64)g_00490ff4);
    s = *hp;
    t = fn_0040291d(0x130, 0x1004, t, fn_00409825, s->f08);
    s->f08 = t;
    s->f08 = fn_0044eeed(g_004973d8, fn_00455e7f(0x15f, 0x1004, 0, x, y, t->f1c, 0, 0xac, fn_00409825, t));
    fn_004473c0(s);
    fn_00409825(s->f08, head);
    s->f08 = fn_004440ef(head);
    fn_00425d0f(s, b->f04, g_00490ff4, b->f06 & 0x800);
}
