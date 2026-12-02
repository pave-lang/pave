#include <stdint.h>
#include <string.h>

#include <clang-c/Index.h>
#include <string.h>
#include <fs.h>

#include <string.h>
#include <std/ArenaAllocator.h>
#include <analyzer/Root.h>
#include <std/trait_Allocator.h>
#include <analyzer/types/Type.h>
#include <analyzer/types/Primitive.h>
#include <analyzer/c/UnknownC.h>
#include <analyzer/c/TypedefC.h>
#include <analyzer/c/FunctionC.h>
#include <analyzer/c/IncludeContext.h>
#include <analyzer/c/ParentCpp.h>
#include <usize.h>
#include <i64.h>
#include <analyzer/types/Indirect.h>
#include <std/Array_CXCursor.h>
#include <analyzer/c/NamespaceCpp.h>
#include <analyzer/c/ClassCpp.h>
#include <analyzer/c/EnumC.h>
#include <u32.h>
#include <i32.h>
#include <char.h>
#include <analyzer/c/Include.h>

#include <analyzer/c/Include.h>

#line 37 "src/analyzer/c/Include.pv"
struct Include* Include__new(struct Root* root, struct str path, bool mode_cpp) {
    #line 38 "src/analyzer/c/Include.pv"
    struct Include* self = ArenaAllocator__store_Include(root->allocator, (struct Include[]){(struct Include) {
        .root = root,
        .mode_cpp = mode_cpp,
        .path = path,
        .cxtype_to_type = HashMap_u32_Type__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = root->allocator }),
        .typedef_to_type = HashMap_str_Type__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = root->allocator }),
        .types = (mode_cpp ? &root->cpp_types : ArenaAllocator__store_HashMap_str_Type(root->allocator, (struct HashMap_str_Type[]){HashMap_str_Type__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = root->allocator })})),
        .values = (mode_cpp ? &root->cpp_values : ArenaAllocator__store_HashMap_str_Type(root->allocator, (struct HashMap_str_Type[]){HashMap_str_Type__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = root->allocator })})),
        .macro_values = HashMap_str_i64__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = root->allocator }),
        .error = (struct str) { .ptr = 0, .length = 0 },
        .job = (pave_job)(0),
        .clang_args = Array_ptrc_char__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = root->allocator }),
        .file_content = String__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = root->allocator }),
        .unsaved = (struct CXUnsavedFile) { .Filename = 0, .Contents = 0, .Length = 0 },
        .index = (CXIndex)(0),
        .unit = (CXTranslationUnit)(0),
        .parse_result = CXError_Success,
        .finished = false,
        .success = false,
    }});

    #line 59 "src/analyzer/c/Include.pv"
    if (self == 0) {
        #line 60 "src/analyzer/c/Include.pv"
        Root__error(root, path, 0, 0, 0, 0, "Failed to allocate Include");
        #line 61 "src/analyzer/c/Include.pv"
        return 0;
    }

    #line 64 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_Void, "void");

    #line 66 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_Bool, "bool");

    #line 68 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_Char_S, "char");
    #line 69 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_Char_U, "char");

    #line 71 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_SChar, "i8");
    #line 72 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_Short, "i16");
    #line 73 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_Int, "i32");
    #line 74 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_LongLong, "i64");

    #line 76 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_UChar, "u8");
    #line 77 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_UShort, "u16");
    #line 78 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_UInt, "u32");
    #line 79 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_ULongLong, "u64");

    #line 81 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_Float, "f32");
    #line 82 "src/analyzer/c/Include.pv"
    Include__add_cxtype_primitive(self, CXType_Double, "f64");

    #line 84 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "bool", "bool");

    #line 86 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "int8_t", "i8");
    #line 87 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "int16_t", "i16");
    #line 88 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "int32_t", "i32");
    #line 89 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "int64_t", "i64");

    #line 91 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "uint8_t", "u8");
    #line 92 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "uint16_t", "u16");
    #line 93 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "uint32_t", "u32");
    #line 94 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "uint64_t", "u64");

    #line 96 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "size_t", "usize");

    #line 98 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "Sint8", "i8");
    #line 99 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "Sint16", "i16");
    #line 100 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "Sint32", "i32");
    #line 101 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "Sint64", "i64");

    #line 103 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "Uint8", "u8");
    #line 104 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "Uint16", "u16");
    #line 105 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "Uint32", "u32");
    #line 106 "src/analyzer/c/Include.pv"
    Include__add_typedef_primitive(self, "Uint64", "u64");

    #line 108 "src/analyzer/c/Include.pv"
    Include__add_opaque_typedef(self, "va_list");
    #line 109 "src/analyzer/c/Include.pv"
    Include__add_basic_function(self, "va_start");
    #line 110 "src/analyzer/c/Include.pv"
    Include__add_basic_function(self, "va_end");

    #line 112 "src/analyzer/c/Include.pv"
    return self;
}

#line 115 "src/analyzer/c/Include.pv"
void Include__add_cxtype_primitive(struct Include* self, enum CXTypeKind kind, char const* name) {
    #line 116 "src/analyzer/c/Include.pv"
    HashMap_u32_Type__insert(&self->cxtype_to_type, (uint32_t)(kind), (struct Type) { .type = TYPE__PRIMITIVE, .primitive_value = Root__find_primitive(self->root, (struct str){ .ptr = name, .length = strlen(name) }) });
}

#line 119 "src/analyzer/c/Include.pv"
void Include__add_typedef_primitive(struct Include* self, char const* type, char const* name) {
    #line 120 "src/analyzer/c/Include.pv"
    HashMap_str_Type__insert(&self->typedef_to_type, (struct str){ .ptr = type, .length = strlen(type) }, (struct Type) { .type = TYPE__PRIMITIVE, .primitive_value = Root__find_primitive(self->root, (struct str){ .ptr = name, .length = strlen(name) }) });
}

#line 123 "src/analyzer/c/Include.pv"
void Include__add_opaque_typedef(struct Include* self, char const* name) {
    #line 124 "src/analyzer/c/Include.pv"
    struct Type unknown = (struct Type) { .type = TYPE__UNKNOWN_C, .unknownc_value = UnknownC__new(self, name) };
    #line 125 "src/analyzer/c/Include.pv"
    HashMap_str_Type__insert(self->types, (struct str){ .ptr = name, .length = strlen(name) }, (struct Type) { .type = TYPE__TYPEDEF_C, .typedefc_value = TypedefC__new(self, (struct str){ .ptr = name, .length = strlen(name) }, ArenaAllocator__store_Type(self->root->allocator, &unknown)) });
}

#line 128 "src/analyzer/c/Include.pv"
void Include__add_basic_function(struct Include* self, char const* name) {
    #line 129 "src/analyzer/c/Include.pv"
    struct Type return_type = (struct Type) { .type = TYPE__UNKNOWN_C, .unknownc_value = UnknownC__new(self, "") };
    #line 130 "src/analyzer/c/Include.pv"
    struct FunctionC* func_info = FunctionC__new(self, name, ArenaAllocator__store_Type(self->root->allocator, &return_type));
    #line 131 "src/analyzer/c/Include.pv"
    HashMap_str_Type__insert(self->values, (struct str){ .ptr = name, .length = strlen(name) }, (struct Type) { .type = TYPE__FUNCTION_C, .functionc_value = func_info });
}

#line 135 "src/analyzer/c/Include.pv"
void Include__start(struct Include* self) {
    #line 136 "src/analyzer/c/Include.pv"
    struct Root* root = self->root;
    #line 137 "src/analyzer/c/Include.pv"
    self->clang_args = Array_ptrc_char__clone(&root->clang_args, (struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = root->allocator });

    #line 139 "src/analyzer/c/Include.pv"
    String__append(&self->file_content, (struct str){ .ptr = "#include <", .length = strlen("#include <") });
    #line 140 "src/analyzer/c/Include.pv"
    String__append(&self->file_content, str__slice(self->path, 1, self->path.length - 1));
    #line 141 "src/analyzer/c/Include.pv"
    String__append(&self->file_content, (struct str){ .ptr = ">", .length = strlen(">") });

    #line 143 "src/analyzer/c/Include.pv"
    char const* filename = "__temp.c";
    #line 144 "src/analyzer/c/Include.pv"
    if (self->mode_cpp) {
        #line 145 "src/analyzer/c/Include.pv"
        filename = "__temp.cpp";
        #line 146 "src/analyzer/c/Include.pv"
        if (root->cpp_std_arg != 0) {
            #line 147 "src/analyzer/c/Include.pv"
            Array_ptrc_char__append(&self->clang_args, root->cpp_std_arg);
        } else {
            #line 149 "src/analyzer/c/Include.pv"
            Array_ptrc_char__append(&self->clang_args, "-std=c++17");
        }
    } else if (root->c_std_arg != 0) {
        #line 152 "src/analyzer/c/Include.pv"
        Array_ptrc_char__append(&self->clang_args, root->c_std_arg);
    }

    #line 155 "src/analyzer/c/Include.pv"
    self->unsaved = (struct CXUnsavedFile) {
        .Filename = filename,
        .Contents = String__c_str(&self->file_content),
        .Length = String__length(&self->file_content),
    };

    #line 161 "src/analyzer/c/Include.pv"
    if (root->jobs == (pave_jobs)(0)) {
        #line 162 "src/analyzer/c/Include.pv"
        root->jobs = jobs_new();
    }
    #line 164 "src/analyzer/c/Include.pv"
    self->job = jobs_run(root->jobs, Include__parse_job, self);
}

#line 167 "src/analyzer/c/Include.pv"
void Include__parse_job(pave_job_arg arg) {
    #line 168 "src/analyzer/c/Include.pv"
    struct Include* self = arg;

    #line 170 "src/analyzer/c/Include.pv"
    self->index = clang_createIndex(0, 0);
    #line 171 "src/analyzer/c/Include.pv"
    if (self->index == (CXIndex)(0)) {
        #line 171 "src/analyzer/c/Include.pv"
        return;
    }

    #line 173 "src/analyzer/c/Include.pv"
    self->parse_result = clang_parseTranslationUnit2(self->index, self->unsaved.Filename, self->clang_args.data, self->clang_args.length, &self->unsaved, 1, CXTranslationUnit_None | CXTranslationUnit_DetailedPreprocessingRecord | CXTranslationUnit_Incomplete | CXTranslationUnit_SkipFunctionBodies, &self->unit);
}

#line 185 "src/analyzer/c/Include.pv"
bool Include__finish(struct Include* self) {
    #line 186 "src/analyzer/c/Include.pv"
    if (self->finished) {
        #line 186 "src/analyzer/c/Include.pv"
        return self->success;
    }
    #line 187 "src/analyzer/c/Include.pv"
    self->finished = true;

    #line 189 "src/analyzer/c/Include.pv"
    jobs_wait(self->root->jobs, self->job);
    #line 190 "src/analyzer/c/Include.pv"
    self->job = (pave_job)(0);
    #line 191 "src/analyzer/c/Include.pv"
    Array_ptrc_char__release(&self->clang_args);

    #line 193 "src/analyzer/c/Include.pv"
    CXIndex index = self->index;
    #line 194 "src/analyzer/c/Include.pv"
    if (index == (CXIndex)(0)) {
        #line 195 "src/analyzer/c/Include.pv"
        Root__error(self->root, self->path, 0, 0, 0, 0, "clang_createIndex failed\n");
        #line 196 "src/analyzer/c/Include.pv"
        return false;
    }

    #line 199 "src/analyzer/c/Include.pv"
    CXTranslationUnit unit = self->unit;
    #line 200 "src/analyzer/c/Include.pv"
    bool success = true;

    #line 202 "src/analyzer/c/Include.pv"
    if (unit != (CXTranslationUnit)(0)) {
        #line 203 "src/analyzer/c/Include.pv"
        success = Include__report_diagnostics(self, unit);
    }

    #line 206 "src/analyzer/c/Include.pv"
    switch (self->parse_result) {
        #line 207 "src/analyzer/c/Include.pv"
        case CXError_Failure: {
            #line 208 "src/analyzer/c/Include.pv"
            if (success) {
                #line 209 "src/analyzer/c/Include.pv"
                Root__error(self->root, self->path, 0, 0, 0, 0, "clang_parseTranslationUnit failed CXError_Failure");
            }
            #line 211 "src/analyzer/c/Include.pv"
            success = false;
        } break;
        #line 213 "src/analyzer/c/Include.pv"
        case CXError_Crashed: {
            #line 214 "src/analyzer/c/Include.pv"
            Root__error(self->root, self->path, 0, 0, 0, 0, "clang_parseTranslationUnit failed CXError_Crashed");
            #line 215 "src/analyzer/c/Include.pv"
            success = false;
        } break;
        #line 217 "src/analyzer/c/Include.pv"
        case CXError_InvalidArguments: {
            #line 218 "src/analyzer/c/Include.pv"
            Root__error(self->root, self->path, 0, 0, 0, 0, "clang_parseTranslationUnit failed CXError_InvalidArguments");
            #line 219 "src/analyzer/c/Include.pv"
            success = false;
        } break;
        #line 221 "src/analyzer/c/Include.pv"
        case CXError_ASTReadError: {
            #line 222 "src/analyzer/c/Include.pv"
            Root__error(self->root, self->path, 0, 0, 0, 0, "clang_parseTranslationUnit failed CXError_ASTReadError");
            #line 223 "src/analyzer/c/Include.pv"
            success = false;
        } break;
        #line 225 "src/analyzer/c/Include.pv"
        case CXError_Success: {
        } break;
    }

    #line 228 "src/analyzer/c/Include.pv"
    if (success) {
        #line 229 "src/analyzer/c/Include.pv"
        CXCursor cursor = clang_getTranslationUnitCursor(unit);
        #line 230 "src/analyzer/c/Include.pv"
        clang_visitChildren(cursor, IncludeContext__visitor, (struct IncludeContext[]){(struct IncludeContext) { .include = self, .parent_context = 0, .types = self->types, .values = self->values, .parent = (struct ParentCpp) { .type = PARENT_CPP__NONE } }});
    }

    #line 233 "src/analyzer/c/Include.pv"
    if (unit != (CXTranslationUnit)(0)) {
        #line 234 "src/analyzer/c/Include.pv"
        clang_disposeTranslationUnit(unit);
        #line 235 "src/analyzer/c/Include.pv"
        self->unit = (CXTranslationUnit)(0);
    }
    #line 237 "src/analyzer/c/Include.pv"
    clang_disposeIndex(index);
    #line 238 "src/analyzer/c/Include.pv"
    self->index = (CXIndex)(0);

    #line 240 "src/analyzer/c/Include.pv"
    self->success = success;
    #line 241 "src/analyzer/c/Include.pv"
    return success;
}

#line 244 "src/analyzer/c/Include.pv"
bool Include__report_diagnostics(struct Include* self, CXTranslationUnit unit) {
    #line 245 "src/analyzer/c/Include.pv"
    bool success = true;
    #line 246 "src/analyzer/c/Include.pv"
    uintptr_t num_diagnostics = clang_getNumDiagnostics(unit);
    #line 247 "src/analyzer/c/Include.pv"
    uintptr_t display_options = clang_defaultDiagnosticDisplayOptions();

    #line 249 "src/analyzer/c/Include.pv"
    uintptr_t i = 0;
    #line 250 "src/analyzer/c/Include.pv"
    while (i < num_diagnostics) {
        #line 251 "src/analyzer/c/Include.pv"
        CXDiagnostic diag = clang_getDiagnostic(unit, i);
        #line 252 "src/analyzer/c/Include.pv"
        enum CXDiagnosticSeverity severity = clang_getDiagnosticSeverity(diag);

        #line 254 "src/analyzer/c/Include.pv"
        if ((uint32_t)(severity) >= 3) {
            #line 255 "src/analyzer/c/Include.pv"
            if (usize__Eq_usize__eq(self->error.length, 0)) {
                #line 256 "src/analyzer/c/Include.pv"
                CXString formatted = clang_formatDiagnostic(diag, display_options);
                #line 257 "src/analyzer/c/Include.pv"
                self->error = Include__make_str(self, formatted);
                #line 258 "src/analyzer/c/Include.pv"
                clang_disposeString(formatted);
            }
            #line 260 "src/analyzer/c/Include.pv"
            success = false;
        }

        #line 263 "src/analyzer/c/Include.pv"
        clang_disposeDiagnostic(diag);
        #line 264 "src/analyzer/c/Include.pv"
        i += 1;
    }

    #line 267 "src/analyzer/c/Include.pv"
    return success;
}

#line 270 "src/analyzer/c/Include.pv"
struct Type* Include__parse_type(struct Include* self, CXType type) {
    #line 271 "src/analyzer/c/Include.pv"
    uint32_t type_u32 = (uint32_t)(type.kind);
    #line 272 "src/analyzer/c/Include.pv"
    struct Type* lookup = HashMap_u32_Type__find(&self->cxtype_to_type, &type_u32);

    #line 274 "src/analyzer/c/Include.pv"
    if (lookup != 0) {
        #line 275 "src/analyzer/c/Include.pv"
        return lookup;
    }

    #line 278 "src/analyzer/c/Include.pv"
    if (type.kind == CXType_Long || type.kind == CXType_ULong) {
        #line 279 "src/analyzer/c/Include.pv"
        int64_t size = clang_Type_getSizeOf(type);
        #line 280 "src/analyzer/c/Include.pv"
        char const* name;
        #line 281 "src/analyzer/c/Include.pv"
        if (type.kind == CXType_Long) {
            #line 282 "src/analyzer/c/Include.pv"
            if (i64__Eq_i64__eq(size, 8)) {
                #line 282 "src/analyzer/c/Include.pv"
                name = "i64";
            } else {
                #line 282 "src/analyzer/c/Include.pv"
                name = "i32";
            }
        } else {
            #line 284 "src/analyzer/c/Include.pv"
            if (i64__Eq_i64__eq(size, 8)) {
                #line 284 "src/analyzer/c/Include.pv"
                name = "u64";
            } else {
                #line 284 "src/analyzer/c/Include.pv"
                name = "u32";
            }
        }
        #line 286 "src/analyzer/c/Include.pv"
        Include__add_cxtype_primitive(self, type.kind, name);
        #line 287 "src/analyzer/c/Include.pv"
        return HashMap_u32_Type__find(&self->cxtype_to_type, &type_u32);
    }
    #line 293 "src/analyzer/c/Include.pv"
    if (type.kind == CXType_LValueReference || type.kind == CXType_RValueReference) {
        #line 294 "src/analyzer/c/Include.pv"
        CXType referenced_type = clang_getPointeeType(type);
        #line 295 "src/analyzer/c/Include.pv"
        struct Type* resolved_referenced_type = Include__parse_type(self, referenced_type);
        #line 296 "src/analyzer/c/Include.pv"
        if (type.kind == CXType_RValueReference || clang_isConstQualifiedType(referenced_type) != 0) {
            #line 297 "src/analyzer/c/Include.pv"
            return resolved_referenced_type;
        }
        #line 299 "src/analyzer/c/Include.pv"
        return ArenaAllocator__store_Type(self->root->allocator, (struct Type[]){(struct Type) { .type = TYPE__INDIRECT, .indirect_value = Indirect__new_reference((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = self->root->allocator }, *resolved_referenced_type) }});
    }

    #line 302 "src/analyzer/c/Include.pv"
    if (type.kind == CXType_Pointer) {
        #line 303 "src/analyzer/c/Include.pv"
        CXType pointee_type = clang_getPointeeType(type);
        #line 304 "src/analyzer/c/Include.pv"
        bool is_pointee_const = clang_isConstQualifiedType(pointee_type) != 0;
        #line 305 "src/analyzer/c/Include.pv"
        struct Type* resolved_pointee_type = Include__parse_type(self, pointee_type);

        #line 307 "src/analyzer/c/Include.pv"
        struct Indirect* indirect;
        #line 308 "src/analyzer/c/Include.pv"
        if (is_pointee_const) {
            #line 309 "src/analyzer/c/Include.pv"
            indirect = Indirect__new_const_pointer((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = self->root->allocator }, *resolved_pointee_type);
        } else {
            #line 311 "src/analyzer/c/Include.pv"
            indirect = Indirect__new_pointer((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = self->root->allocator }, *resolved_pointee_type);
        }

        #line 314 "src/analyzer/c/Include.pv"
        return ArenaAllocator__store_Type(self->root->allocator, (struct Type[]){(struct Type) { .type = TYPE__INDIRECT, .indirect_value = indirect }});
    }

    #line 317 "src/analyzer/c/Include.pv"
    if (type.kind == CXType_Elaborated || type.kind == CXType_Typedef || type.kind == CXType_Record || type.kind == CXType_Enum) {
        #line 318 "src/analyzer/c/Include.pv"
        CXCursor decl = clang_getTypeDeclaration(type);

        #line 320 "src/analyzer/c/Include.pv"
        struct Array_CXCursor path = Array_CXCursor__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = self->root->allocator });
        #line 321 "src/analyzer/c/Include.pv"
        CXCursor parent = clang_getCursorSemanticParent(decl);
        #line 322 "src/analyzer/c/Include.pv"
        while (clang_getCursorKind(parent) == CXCursor_Namespace || clang_getCursorKind(parent) == CXCursor_ClassDecl || clang_getCursorKind(parent) == CXCursor_StructDecl) {
            #line 323 "src/analyzer/c/Include.pv"
            Array_CXCursor__append(&path, parent);
            #line 324 "src/analyzer/c/Include.pv"
            parent = clang_getCursorSemanticParent(parent);
        }

        #line 327 "src/analyzer/c/Include.pv"
        if (path.length > 0) {
            #line 328 "src/analyzer/c/Include.pv"
            struct HashMap_str_Type* current_types = self->types;
            #line 329 "src/analyzer/c/Include.pv"
            uintptr_t i = path.length;
            #line 330 "src/analyzer/c/Include.pv"
            while (i > 0) {
                #line 331 "src/analyzer/c/Include.pv"
                i -= 1;
                #line 332 "src/analyzer/c/Include.pv"
                CXString ns_spelling = clang_getCursorSpelling(path.data[i]);
                #line 333 "src/analyzer/c/Include.pv"
                char const* ns_name = clang_getCString(ns_spelling);

                #line 335 "src/analyzer/c/Include.pv"
                struct Type* ns_type = HashMap_str_Type__find(current_types, &(struct str){ .ptr = ns_name, .length = strlen(ns_name) });
                #line 336 "src/analyzer/c/Include.pv"
                clang_disposeString(ns_spelling);

                #line 338 "src/analyzer/c/Include.pv"
                if (ns_type == 0) {
                    #line 338 "src/analyzer/c/Include.pv"
                    return Include__parse_canonical_type(self, type);
                }

                #line 340 "src/analyzer/c/Include.pv"
                switch (ns_type->type) {
                    #line 341 "src/analyzer/c/Include.pv"
                    case TYPE__NAMESPACE_CPP: {
                        #line 341 "src/analyzer/c/Include.pv"
                        struct NamespaceCpp* ns_info = ns_type->namespacecpp_value;
                        #line 341 "src/analyzer/c/Include.pv"
                        current_types = &ns_info->types;
                    } break;
                    #line 342 "src/analyzer/c/Include.pv"
                    case TYPE__CLASS_CPP: {
                        #line 342 "src/analyzer/c/Include.pv"
                        struct ClassCpp* class_info = ns_type->classcpp_value;
                        #line 342 "src/analyzer/c/Include.pv"
                        current_types = &class_info->types;
                    } break;
                    #line 343 "src/analyzer/c/Include.pv"
                    default: {
                        #line 343 "src/analyzer/c/Include.pv"
                        return Include__parse_canonical_type(self, type);
                    } break;
                }
            }

            #line 347 "src/analyzer/c/Include.pv"
            CXString name_spelling = clang_getCursorSpelling(decl);
            #line 348 "src/analyzer/c/Include.pv"
            char const* name = clang_getCString(name_spelling);
            #line 349 "src/analyzer/c/Include.pv"
            struct Type* lookup = HashMap_str_Type__find(current_types, &(struct str){ .ptr = name, .length = strlen(name) });
            #line 350 "src/analyzer/c/Include.pv"
            clang_disposeString(name_spelling);

            #line 352 "src/analyzer/c/Include.pv"
            if (lookup != 0) {
                #line 352 "src/analyzer/c/Include.pv"
                return lookup;
            }
            #line 354 "src/analyzer/c/Include.pv"
            return Include__parse_canonical_type(self, type);
        }

        #line 357 "src/analyzer/c/Include.pv"
        CXString name_spelling = clang_getCursorSpelling(decl);
        #line 358 "src/analyzer/c/Include.pv"
        char const* name = clang_getCString(name_spelling);

        #line 360 "src/analyzer/c/Include.pv"
        struct Type* resolve = HashMap_str_Type__find(&self->typedef_to_type, &(struct str){ .ptr = name, .length = strlen(name) });
        #line 361 "src/analyzer/c/Include.pv"
        if (resolve != 0) {
            #line 362 "src/analyzer/c/Include.pv"
            clang_disposeString(name_spelling);
            #line 363 "src/analyzer/c/Include.pv"
            return resolve;
        }

        #line 366 "src/analyzer/c/Include.pv"
        struct Type* lookup = HashMap_str_Type__find(self->types, &(struct str){ .ptr = name, .length = strlen(name) });
        #line 367 "src/analyzer/c/Include.pv"
        clang_disposeString(name_spelling);

        #line 369 "src/analyzer/c/Include.pv"
        if (lookup == 0) {
            #line 369 "src/analyzer/c/Include.pv"
            return Include__parse_canonical_type(self, type);
        }
        #line 370 "src/analyzer/c/Include.pv"
        return lookup;
    }

    #line 373 "src/analyzer/c/Include.pv"
    return Include__parse_canonical_type(self, type);
}

#line 376 "src/analyzer/c/Include.pv"
struct Type* Include__parse_canonical_type(struct Include* self, CXType type) {
    #line 377 "src/analyzer/c/Include.pv"
    CXType canonical = clang_getCanonicalType(type);
    #line 378 "src/analyzer/c/Include.pv"
    if ((uint32_t)(canonical.kind) != (uint32_t)(type.kind)) {
        #line 379 "src/analyzer/c/Include.pv"
        return Include__parse_type(self, canonical);
    }

    #line 382 "src/analyzer/c/Include.pv"
    return &self->root->type_unknown;
}

#line 385 "src/analyzer/c/Include.pv"
struct EnumC* Include__find_enum(struct Include* self, char const* name) {
    #line 386 "src/analyzer/c/Include.pv"
    struct Type* type_info = HashMap_str_Type__find(self->types, &(struct str){ .ptr = name, .length = strlen(name) });

    #line 388 "src/analyzer/c/Include.pv"
    switch (type_info->type) {
        #line 389 "src/analyzer/c/Include.pv"
        case TYPE__ENUM_C: {
            #line 389 "src/analyzer/c/Include.pv"
            struct EnumC* enum_info = type_info->enumc_value;
            #line 389 "src/analyzer/c/Include.pv"
            return enum_info;
        } break;
        #line 390 "src/analyzer/c/Include.pv"
        default: {
        } break;
    }

    #line 393 "src/analyzer/c/Include.pv"
    return 0;
}

#line 396 "src/analyzer/c/Include.pv"
char* Include__make_string(struct Include* self, CXString s) {
    #line 397 "src/analyzer/c/Include.pv"
    uintptr_t length = strlen(clang_getCString(s));
    #line 398 "src/analyzer/c/Include.pv"
    char* result = ArenaAllocator__Allocator__alloc(self->root->allocator, length + 1);
    #line 399 "src/analyzer/c/Include.pv"
    memcpy(result, clang_getCString(s), length + 1);
    #line 400 "src/analyzer/c/Include.pv"
    return result;
}

#line 403 "src/analyzer/c/Include.pv"
struct str Include__make_str(struct Include* self, CXString s) {
    #line 404 "src/analyzer/c/Include.pv"
    uintptr_t length = strlen(clang_getCString(s));
    #line 405 "src/analyzer/c/Include.pv"
    char* ptr = ArenaAllocator__Allocator__alloc(self->root->allocator, length + 1);
    #line 406 "src/analyzer/c/Include.pv"
    memcpy(ptr, clang_getCString(s), length + 1);
    #line 407 "src/analyzer/c/Include.pv"
    return (struct str) { .ptr = ptr, .length = length };
}

#line 410 "src/analyzer/c/Include.pv"
bool Include__try_parse_int_macro(struct Include* self, CXCursor cursor, int64_t* out) {
    #line 411 "src/analyzer/c/Include.pv"
    CXSourceRange range = clang_getCursorExtent(cursor);
    #line 412 "src/analyzer/c/Include.pv"
    CXTranslationUnit tu = clang_Cursor_getTranslationUnit(cursor);

    #line 414 "src/analyzer/c/Include.pv"
    CXToken* tokens = 0;
    #line 415 "src/analyzer/c/Include.pv"
    uint32_t num_tokens = 0;
    #line 416 "src/analyzer/c/Include.pv"
    clang_tokenize(tu, range, &tokens, &num_tokens);

    #line 418 "src/analyzer/c/Include.pv"
    bool result = false;
    #line 419 "src/analyzer/c/Include.pv"
    bool negate = false;
    #line 420 "src/analyzer/c/Include.pv"
    uint32_t body_index = 1;

    #line 422 "src/analyzer/c/Include.pv"
    if (u32__Eq_u32__eq(num_tokens, 2) || u32__Eq_u32__eq(num_tokens, 3)) {
        #line 423 "src/analyzer/c/Include.pv"
        if (u32__Eq_u32__eq(num_tokens, 3)) {
            #line 424 "src/analyzer/c/Include.pv"
            CXString sign_spelling = clang_getTokenSpelling(tu, tokens[1]);
            #line 425 "src/analyzer/c/Include.pv"
            char const* sign_txt = clang_getCString(sign_spelling);
            #line 426 "src/analyzer/c/Include.pv"
            if (i32__Eq_i32__eq(strcmp(sign_txt, "-"), 0)) {
                #line 427 "src/analyzer/c/Include.pv"
                negate = true;
                #line 428 "src/analyzer/c/Include.pv"
                body_index = 2;
            } else {
                #line 430 "src/analyzer/c/Include.pv"
                clang_disposeString(sign_spelling);
                #line 431 "src/analyzer/c/Include.pv"
                clang_disposeTokens(tu, tokens, num_tokens);
                #line 432 "src/analyzer/c/Include.pv"
                return false;
            }
            #line 434 "src/analyzer/c/Include.pv"
            clang_disposeString(sign_spelling);
        }

        #line 437 "src/analyzer/c/Include.pv"
        if (clang_getTokenKind(tokens[body_index]) == CXToken_Literal) {
            #line 438 "src/analyzer/c/Include.pv"
            CXString spelling = clang_getTokenSpelling(tu, tokens[body_index]);
            #line 439 "src/analyzer/c/Include.pv"
            char const* txt = clang_getCString(spelling);

            #line 441 "src/analyzer/c/Include.pv"
            int64_t value = 0;
            #line 442 "src/analyzer/c/Include.pv"
            bool parsed = false;
            #line 443 "src/analyzer/c/Include.pv"
            uintptr_t i = 0;
            #line 444 "src/analyzer/c/Include.pv"
            uintptr_t len = strlen(txt);

            #line 446 "src/analyzer/c/Include.pv"
            if (len > 2 && char__Eq_char__eq(txt[0], '0') && (char__Eq_char__eq(txt[1], 'x') || char__Eq_char__eq(txt[1], 'X'))) {
                #line 447 "src/analyzer/c/Include.pv"
                i = 2;
                #line 448 "src/analyzer/c/Include.pv"
                parsed = true;
                #line 449 "src/analyzer/c/Include.pv"
                while (i < len) {
                    #line 450 "src/analyzer/c/Include.pv"
                    char c = txt[i];
                    #line 451 "src/analyzer/c/Include.pv"
                    int64_t digit = 0;
                    #line 452 "src/analyzer/c/Include.pv"
                    if (c >= '0' && c <= '9') {
                        #line 452 "src/analyzer/c/Include.pv"
                        digit = c - '0';
                    } else if (c >= 'a' && c <= 'f') {
                        #line 453 "src/analyzer/c/Include.pv"
                        digit = c - 'a' + 10;
                    } else if (c >= 'A' && c <= 'F') {
                        #line 454 "src/analyzer/c/Include.pv"
                        digit = c - 'A' + 10;
                    } else {
                        #line 455 "src/analyzer/c/Include.pv"
                        break;
                    }
                    #line 456 "src/analyzer/c/Include.pv"
                    value = value * 16 + digit;
                    #line 457 "src/analyzer/c/Include.pv"
                    i += 1;
                }
            } else if (len > 0 && txt[0] >= '0' && txt[0] <= '9') {
                #line 460 "src/analyzer/c/Include.pv"
                parsed = true;
                #line 461 "src/analyzer/c/Include.pv"
                while (i < len) {
                    #line 462 "src/analyzer/c/Include.pv"
                    char c = txt[i];
                    #line 463 "src/analyzer/c/Include.pv"
                    if (c >= '0' && c <= '9') {
                        #line 464 "src/analyzer/c/Include.pv"
                        value = value * 10 + (c - '0');
                    } else {
                        #line 466 "src/analyzer/c/Include.pv"
                        break;
                    }
                    #line 468 "src/analyzer/c/Include.pv"
                    i += 1;
                }
            }

            #line 472 "src/analyzer/c/Include.pv"
            if (parsed) {
                #line 473 "src/analyzer/c/Include.pv"
                while (i < len) {
                    #line 474 "src/analyzer/c/Include.pv"
                    char c = txt[i];
                    #line 475 "src/analyzer/c/Include.pv"
                    if (char__Eq_char__eq(c, 'u') || char__Eq_char__eq(c, 'U') || char__Eq_char__eq(c, 'l') || char__Eq_char__eq(c, 'L')) {
                        #line 476 "src/analyzer/c/Include.pv"
                        i += 1;
                    } else {
                        #line 478 "src/analyzer/c/Include.pv"
                        parsed = false;
                        #line 479 "src/analyzer/c/Include.pv"
                        break;
                    }
                }
            }

            #line 484 "src/analyzer/c/Include.pv"
            if (parsed) {
                #line 485 "src/analyzer/c/Include.pv"
                if (negate) {
                    #line 485 "src/analyzer/c/Include.pv"
                    value = -value;
                }
                #line 486 "src/analyzer/c/Include.pv"
                *out = value;
                #line 487 "src/analyzer/c/Include.pv"
                result = true;
            }

            #line 490 "src/analyzer/c/Include.pv"
            clang_disposeString(spelling);
        }
    }

    #line 494 "src/analyzer/c/Include.pv"
    clang_disposeTokens(tu, tokens, num_tokens);
    #line 495 "src/analyzer/c/Include.pv"
    return result;
}

#line 498 "src/analyzer/c/Include.pv"
bool Include__is_function_like_macro(struct Include* self, CXCursor cursor) {
    #line 499 "src/analyzer/c/Include.pv"
    CXSourceRange range = clang_getCursorExtent(cursor);
    #line 500 "src/analyzer/c/Include.pv"
    CXTranslationUnit tu = clang_Cursor_getTranslationUnit(cursor);

    #line 502 "src/analyzer/c/Include.pv"
    CXToken* tokens = 0;
    #line 503 "src/analyzer/c/Include.pv"
    uint32_t num_tokens = 0;
    #line 504 "src/analyzer/c/Include.pv"
    clang_tokenize(tu, range, &tokens, &num_tokens);

    #line 506 "src/analyzer/c/Include.pv"
    if (num_tokens < 2) {
        #line 507 "src/analyzer/c/Include.pv"
        clang_disposeTokens(tu, tokens, num_tokens);
        #line 508 "src/analyzer/c/Include.pv"
        return false;
    }

    #line 511 "src/analyzer/c/Include.pv"
    CXString spelling = clang_getTokenSpelling(tu, tokens[1]);
    #line 512 "src/analyzer/c/Include.pv"
    char const* txt = clang_getCString(spelling);

    #line 514 "src/analyzer/c/Include.pv"
    bool result = false;

    #line 516 "src/analyzer/c/Include.pv"
    if (i32__Eq_i32__eq(strcmp(txt, "("), 0)) {
        #line 517 "src/analyzer/c/Include.pv"
        CXSourceLocation loc_name_end = clang_getRangeEnd(clang_getTokenExtent(tu, tokens[0]));
        #line 518 "src/analyzer/c/Include.pv"
        CXSourceLocation loc_paren = clang_getTokenLocation(tu, tokens[1]);

        #line 520 "src/analyzer/c/Include.pv"
        uint32_t line1 = 0;
        #line 521 "src/analyzer/c/Include.pv"
        uint32_t col1 = 0;
        #line 522 "src/analyzer/c/Include.pv"
        uint32_t line2 = 0;
        #line 523 "src/analyzer/c/Include.pv"
        uint32_t col2 = 0;

        #line 525 "src/analyzer/c/Include.pv"
        clang_getSpellingLocation(loc_name_end, 0, &line1, &col1, 0);
        #line 526 "src/analyzer/c/Include.pv"
        clang_getSpellingLocation(loc_paren, 0, &line2, &col2, 0);

        #line 528 "src/analyzer/c/Include.pv"
        if (u32__Eq_u32__eq(line1, line2) && u32__Eq_u32__eq(col1, col2)) {
            #line 529 "src/analyzer/c/Include.pv"
            result = true;
        }
    }

    #line 533 "src/analyzer/c/Include.pv"
    clang_disposeString(spelling);
    #line 534 "src/analyzer/c/Include.pv"
    clang_disposeTokens(tu, tokens, num_tokens);

    #line 536 "src/analyzer/c/Include.pv"
    return result;
}
