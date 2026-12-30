// 0x00401fb2 MATCH flags=/O1 /MD size=84
struct Option { Option *next; int flags; int unk8; char *name; char *value; Option *origin; };
extern "C" char g_00406224[];
extern "C" void fn_00405361(int, ...);
extern "C" void fn_004053ba(int, ...);
extern "C" void fn_00401fb2(int id, Option *a, Option *b)
{
    if (a->origin)
        a = a->origin;
    (id >= 4000 ? fn_004053ba : fn_00405361)(id, a->name, !a->value ? g_00406224 : a->value,
                                             b->name, !b->value ? g_00406224 : b->value);
}
