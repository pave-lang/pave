#ifndef PAVE_std_trait_Map_str_ref_Module_h
#define PAVE_std_trait_Map_str_ref_Module_h

#include <stdbool.h>

#include <std/str.h>
struct str;
struct Module;

#line 1 "src/std/Map.pv"
struct trait_Map_str_ref_ModuleVTable {
    #line 2 "src/std/Map.pv"
    struct Module** (*fn_find)(void* __self, struct str* key);
    #line 3 "src/std/Map.pv"
    struct Module** (*fn_insert)(void* __self, struct str key, struct Module* value);
    #line 4 "src/std/Map.pv"
    bool (*fn_remove)(void* __self, struct str* key);
};

#line 1 "src/std/Map.pv"
struct trait_Map_str_ref_Module {
    const struct trait_Map_str_ref_ModuleVTable* vtable;
    void* instance;
};

#endif
