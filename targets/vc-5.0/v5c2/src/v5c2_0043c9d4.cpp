// 0x0043c9d4 MATCH flags=/O2 /Oy /G5 /Gy size=293
struct EC5_EDGE {
    struct EC5_EDGE *next00;
    struct EC5_EDGE *next04;
    void *node08;
    void *node0c;
};

struct EC5_NODE {
    struct EC5_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct EC5_NODE *prev0c;
    unsigned short f10;
    unsigned char state12;
    unsigned char pad13;
    void *f14;
    void *f18;
    void *f1c;
    void *f20;
    void *f24;
    void *f28;
    void *f2c;
    void *f30;
    void *f34;
    void *f38;
    void *f3c;
    void *f40;
};

struct EC5_BLK {
    struct EC5_BLK *next;
    struct EC5_BLK *prev;
    EC5_EDGE *preds;
    EC5_EDGE *succs;
    struct EC5_BLK *f10;
    struct EC5_BLK *f14;
    unsigned int flags18;
    struct EC5_NODE *head1c;
    struct EC5_NODE *tail20;
    void *f24;
    void *f28;
    void *f2c;
    void *f30;
    void *f34;
    void *f38;
    void *f3c;
    void *f40;
    void *f44;
    void *f48;
    void *f4c;
    void *f50;
    void *f54;
    void *f58;
    void *f5c;
    void *bv60;
    void *bv64;
    void *f68;
    short idx6c;
    short f6e;
    short f70;
};

extern void __fastcall fn_0043ec06(void *ctx, void *arg);
extern void __fastcall fn_0043ba96(void *ctx);
extern void __fastcall fn_0043e5ed(void *ctx, void *arg);
extern void __fastcall fn_0043e73e(void *ctx, void *arg);
extern void __fastcall fn_0043e91d(void *ctx);
extern void __fastcall fn_0043e9fe(void *ctx, void *arg);
extern void __fastcall fn_0043ea57(void *ctx, void *arg);
extern void __fastcall fn_0043ec67(void *ctx, void *arg);
extern void __fastcall fn_0043edd3(void *ctx);
extern void __fastcall fn_0043caf9(void *ctx);
extern void __fastcall fn_0043ccb2(void *ctx);
extern void __fastcall fn_0043d127(void *ctx);
extern unsigned int __fastcall fn_0043d37b(void *ctx);
extern int __fastcall fn_0043d4a4(void *ctx, void *arg);
extern unsigned int __fastcall fn_0043d93c(void *ctx, void *arg);
extern void __fastcall fn_0043de8b(void *ctx, void *arg, unsigned int flags);
extern void __fastcall fn_0043c245(void *ctx, void *arg);
extern void __fastcall fn_0043c33f(void *ctx);
extern void __fastcall fn_0043c3a0(void *ctx, void *arg);
extern void __fastcall fn_0043c4a5(void *ctx, void *arg);
extern void __fastcall fn_0043c87c(void *ctx, void *arg);
extern void __fastcall fn_0043bbb3(void *ctx);
extern unsigned int g_0049725c;

void __fastcall RunLoopOptPipeline(EC5_BLK *loop, void *arg) {
    unsigned int flags;
    if (((EC5_BLK *)loop->succs)->flags18 & 0x02000000) {
        return;
    }
    fn_0043caf9(loop);
    fn_0043ccb2(loop);
    fn_0043d127(loop);
    flags = fn_0043d37b(loop);
    fn_0043ba96(loop);
    if (fn_0043d4a4(loop, arg)) {
        g_0049725c = 1;
        flags |= fn_0043d93c(loop, arg);
        fn_0043de8b(loop, arg, flags);
        fn_0043c245(loop, arg);
        fn_0043c33f(loop);
        fn_0043c3a0(loop, arg);
        fn_0043c4a5(loop, arg);
        fn_0043ba96(loop);
        fn_0043d93c(loop, arg);
        fn_0043ba96(loop);
        fn_0043c87c(loop, arg);
        fn_0043c3a0(loop, arg);
        fn_0043ba96(loop);
        fn_0043bbb3(loop);
        fn_0043ba96(loop);
        fn_0043e5ed(loop, arg);
        fn_0043ba96(loop);
        fn_0043e73e(loop, arg);
        fn_0043e91d(loop);
        fn_0043e9fe(loop, arg);
        fn_0043ea57(loop, arg);
        fn_0043ec06(loop, arg);
        fn_0043ec67(loop, arg);
        g_0049725c = 0;
    }
    fn_0043edd3(loop);
}
