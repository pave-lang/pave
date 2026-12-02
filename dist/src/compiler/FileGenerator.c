#include <stdint.h>
#include <string.h>

#include <stdio.h>
#include <stdlib.h>
#include <fs.h>

#include <stdio.h>
#include <fs.h>
#include <compiler/Generator.h>
#include <analyzer/Root.h>
#include <std/Array_UsageContext.h>
#include <compiler/TypeFunctionUsage.h>
#include <std/Iter_ref_UsageContext.h>
#include <compiler/UsageContext.h>
#include <compiler/DefinitionWriter.h>
#include <analyzer/types/Function.h>
#include <analyzer/types/FunctionType.h>
#include <analyzer/types/GenericMap.h>
#include <compiler/IncludeWriter.h>
#include <std/ArenaAllocator.h>
#include <std/String.h>
#include <analyzer/Naming.h>
#include <analyzer/types/Type.h>
#include <std/str.h>
#include <compiler/FunctionContext.h>
#include <analyzer/Context.h>
#include <analyzer/Module.h>
#include <std/HashSet_str.h>
#include <std/HashMap_str_ref_Include.h>
#include <std/HashMap_str_Type.h>
#include <compiler/TypeUsage_Enum.h>
#include <analyzer/types/Enum.h>
#include <usize.h>
#include <std/Array_ref_Impl.h>
#include <std/Array_HashMap_usize_TypeFunctionUsage.h>
#include <std/HashMap_str_EnumVariant.h>
#include <std/HashMapIter_str_EnumVariant.h>
#include <tuple_str_EnumVariant.h>
#include <std/Array_Type.h>
#include <analyzer/types/EnumVariant.h>
#include <std/Iter_ref_Type.h>
#include <std/Array_str.h>
#include <analyzer/Token.h>
#include <compiler/TypeUsage_Struct.h>
#include <analyzer/types/Struct.h>
#include <std/HashMapIter_str_Type.h>
#include <tuple_str_Type.h>
#include <analyzer/c/ClassCpp.h>
#include <std/HashMap_str_tuple_ref_Trait_ref_Type.h>
#include <std/HashMapIter_str_tuple_ref_Trait_ref_Type.h>
#include <tuple_str_tuple_ref_Trait_ref_Type.h>
#include <analyzer/types/Trait.h>
#include <tuple_ref_Trait_ref_Type.h>
#include <std/HashMap_str_Function.h>
#include <std/HashMapIter_str_Function.h>
#include <tuple_str_Function.h>
#include <analyzer/Namespace.h>
#include <std/HashMap_str_StructField.h>
#include <std/HashMapIter_str_StructField.h>
#include <tuple_str_StructField.h>
#include <analyzer/types/StructField.h>
#include <compiler/TypeUsage_Primitive.h>
#include <analyzer/types/Primitive.h>
#include <std/Iter_ref_ref_Impl.h>
#include <analyzer/Impl.h>
#include <compiler/TypeUsage_Sequence.h>
#include <analyzer/types/SequenceType.h>
#include <analyzer/types/Sequence.h>
#include <analyzer/types/Indirect.h>
#include <analyzer/types/IndirectType.h>
#include <analyzer/types/TypeImpl.h>
#include <std/trait_Allocator.h>
#include <compiler/TypeUsage_Tuple.h>
#include <analyzer/types/Tuple.h>
#include <std/IterEnumerate_ref_Type.h>
#include <tuple_usize_ref_Type.h>
#include <compiler/TypeUsage_Trait.h>
#include <compiler/TypeUsage_TypeImpl.h>
#include <std/Array_ref_UsageContext.h>
#include <std/HashMap_usize_TypeFunctionUsage.h>
#include <std/HashMap_usize_TypeUsage_TypeImpl.h>
#include <std/HashMapIter_usize_TypeUsage_TypeImpl.h>
#include <tuple_usize_TypeUsage_TypeImpl.h>
#include <std/Iter_ref_ref_UsageContext.h>
#include <analyzer/types/Global.h>
#include <std/HashMap_str_usize.h>
#include <std/HashSetIter_str.h>
#include <analyzer/expression/Expression.h>
#include <compiler/ExpressionWriter.h>
#include <std/HashMap_str_ref_Namespace.h>
#include <std/HashMapIter_str_ref_Namespace.h>
#include <tuple_str_ref_Namespace.h>
#include <std/HashMap_str_ref_Module.h>
#include <std/HashMapIter_str_ref_Module.h>
#include <tuple_str_ref_Module.h>
#include <std/HashMap_str_ref_Global.h>
#include <std/HashMapIter_str_ref_Global.h>
#include <tuple_str_ref_Global.h>
#include <std/Array_TestInfo.h>
#include <std/Iter_ref_TestInfo.h>
#include <analyzer/TestInfo.h>
#include <compiler/FileGenerator.h>

#include <compiler/FileGenerator.h>

#line 16 "src/compiler/FileGenerator.pv"
struct FileGenerator FileGenerator__new(struct Generator* generator) {
    #line 17 "src/compiler/FileGenerator.pv"
    return (struct FileGenerator) { .generator = generator };
}

#line 24 "src/compiler/FileGenerator.pv"
void FileGenerator__open_c_linkage(struct FileGenerator* self, FILE* file) {
    #line 25 "src/compiler/FileGenerator.pv"
    if (!self->generator->root->mode_cpp) {
        #line 25 "src/compiler/FileGenerator.pv"
        return;
    }
    #line 26 "src/compiler/FileGenerator.pv"
    fprintf(file, "#ifdef __cplusplus\nextern \"C\" {\n#endif\n\n");
}

#line 29 "src/compiler/FileGenerator.pv"
void FileGenerator__close_c_linkage(struct FileGenerator* self, FILE* file) {
    #line 30 "src/compiler/FileGenerator.pv"
    if (!self->generator->root->mode_cpp) {
        #line 30 "src/compiler/FileGenerator.pv"
        return;
    }
    #line 31 "src/compiler/FileGenerator.pv"
    fprintf(file, "\n#ifdef __cplusplus\n}\n#endif\n");
}

#line 34 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_function_loop(struct FileGenerator* self, struct TypeFunctionUsage* usage) {
    #line 35 "src/compiler/FileGenerator.pv"
    bool success = true;
    #line 36 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_UsageContext __iter = Array_UsageContext__iter(&usage->usage_contexts);
    #line 36 "src/compiler/FileGenerator.pv"
    while (Iter_ref_UsageContext__next(&__iter)) {
        #line 36 "src/compiler/FileGenerator.pv"
        struct UsageContext* usage_context = Iter_ref_UsageContext__value(&__iter);

        #line 37 "src/compiler/FileGenerator.pv"
        success = FileGenerator__generate_function(self, usage, usage_context) && success;
    } }
    #line 39 "src/compiler/FileGenerator.pv"
    return success;
}

#line 42 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_function(struct FileGenerator* self, struct TypeFunctionUsage* usage, struct UsageContext* usage_context) {
    #line 43 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 44 "src/compiler/FileGenerator.pv"
    struct DefinitionWriter defs = (struct DefinitionWriter) { .generator = generator };
    #line 45 "src/compiler/FileGenerator.pv"
    struct Function* func_info = usage->type;
    #line 46 "src/compiler/FileGenerator.pv"
    if (func_info->type == FUNCTION_TYPE__BUILTIN) {
        #line 46 "src/compiler/FileGenerator.pv"
        return true;
    }

    #line 48 "src/compiler/FileGenerator.pv"
    struct GenericMap* generics = usage_context->generic_map;
    #line 49 "src/compiler/FileGenerator.pv"
    struct IncludeWriter include_writer = IncludeWriter__new(generator->allocator);

    #line 51 "src/compiler/FileGenerator.pv"
    struct String name = Naming__get_type_name(&generator->naming_ident, generics->self_type, generics->self_type, generics);
    #line 52 "src/compiler/FileGenerator.pv"
    struct str name_str = String__as_str(&name);
    #line 53 "src/compiler/FileGenerator.pv"
    struct FunctionContext func_context = FunctionContext__new(generator->allocator, func_info, true);
    #line 54 "src/compiler/FileGenerator.pv"
    generator->function_context = &func_context;

    #line 56 "src/compiler/FileGenerator.pv"
    struct str code_ext = (struct str){ .ptr = ".c", .length = strlen(".c") };
    #line 57 "src/compiler/FileGenerator.pv"
    struct str header_ext = (struct str){ .ptr = ".h", .length = strlen(".h") };

    #line 59 "src/compiler/FileGenerator.pv"
    struct Context* context = func_info->context;
    #line 60 "src/compiler/FileGenerator.pv"
    if (context == 0) {
        #line 61 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Missing function context in generate_function\n");
        #line 62 "src/compiler/FileGenerator.pv"
        return false;
    }
    #line 64 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, generics->self_type, generics, context->module);

    #line 66 "src/compiler/FileGenerator.pv"
    struct String code = Generator__make_path(generator, context->module, name_str, code_ext);
    #line 67 "src/compiler/FileGenerator.pv"
    FILE* code_file = mem_file_open();

    #line 69 "src/compiler/FileGenerator.pv"
    if (code_file == 0) {
        #line 69 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&code));
        #line 69 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 71 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, code_file, &usage_context->primitive_code, &usage_context->primitive_header);
    #line 72 "src/compiler/FileGenerator.pv"
    Generator__write_includes_raw(generator, code_file, &context->module->includes);
    #line 73 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, code_file, generator, &usage_context->body, generics, true);

    #line 75 "src/compiler/FileGenerator.pv"
    struct String header_rel = Generator__make_rel_path(generator, context->module, name_str, header_ext);
    #line 76 "src/compiler/FileGenerator.pv"
    fprintf(code_file, "#include <");
    #line 77 "src/compiler/FileGenerator.pv"
    Generator__write_str(generator, code_file, String__as_str(&header_rel));
    #line 78 "src/compiler/FileGenerator.pv"
    fprintf(code_file, ">\n\n");

    #line 80 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_function_definition(&defs, code_file, func_info, generics, 0)) {
        #line 81 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write function definition for %s\n", String__c_str(&name));
        #line 82 "src/compiler/FileGenerator.pv"
        mem_file_close(code_file);
        #line 83 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 86 "src/compiler/FileGenerator.pv"
    DefinitionWriter__write_function_block(&defs, code_file, name_str, func_info, generics, usage_context);

    #line 88 "src/compiler/FileGenerator.pv"
    mem_file_save(code_file, String__c_str(&code));
    #line 89 "src/compiler/FileGenerator.pv"
    mem_file_close(code_file);

    #line 91 "src/compiler/FileGenerator.pv"
    Generator__add_code_file(generator, code);

    #line 93 "src/compiler/FileGenerator.pv"
    include_writer = IncludeWriter__new(generator->allocator);

    #line 95 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, context->module, name_str, header_ext);
    #line 96 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();

    #line 98 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 98 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 98 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 100 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 102 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, header_file, &usage_context->primitive_code, 0);
    #line 103 "src/compiler/FileGenerator.pv"
    if (Generator__is_coroutine(generator)) {
        #line 105 "src/compiler/FileGenerator.pv"
        Generator__write_context_primitives(generator, header_file, &usage_context->primitive_header, &usage_context->primitive_code);
    }
    #line 107 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, header_file, generator, &usage_context->signature, generics, false);
    #line 108 "src/compiler/FileGenerator.pv"
    FileGenerator__open_c_linkage(self, header_file);

    #line 110 "src/compiler/FileGenerator.pv"
    if (Generator__is_coroutine(generator)) {
        #line 111 "src/compiler/FileGenerator.pv"
        DefinitionWriter__write_function_coroutine(&defs, header_file, func_info, generics);
    }

    #line 114 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_function_definition(&defs, header_file, func_info, generics, 0)) {
        #line 115 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write function definition for %s\n", String__c_str(&name));
        #line 116 "src/compiler/FileGenerator.pv"
        mem_file_close(header_file);
        #line 117 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 120 "src/compiler/FileGenerator.pv"
    fprintf(header_file, ";\n");

    #line 122 "src/compiler/FileGenerator.pv"
    FileGenerator__close_c_linkage(self, header_file);
    #line 123 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 125 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 126 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 128 "src/compiler/FileGenerator.pv"
    generator->function_context = 0;

    #line 130 "src/compiler/FileGenerator.pv"
    return true;
}

#line 133 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_enum_loop(struct FileGenerator* self, struct TypeUsage_Enum* usage) {
    #line 134 "src/compiler/FileGenerator.pv"
    bool success = true;
    #line 135 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_UsageContext __iter = Array_UsageContext__iter(&usage->usage_contexts);
    #line 135 "src/compiler/FileGenerator.pv"
    while (Iter_ref_UsageContext__next(&__iter)) {
        #line 135 "src/compiler/FileGenerator.pv"
        struct UsageContext* usage_context = Iter_ref_UsageContext__value(&__iter);

        #line 136 "src/compiler/FileGenerator.pv"
        success = FileGenerator__generate_enum(self, usage, usage_context) && success;
    } }
    #line 138 "src/compiler/FileGenerator.pv"
    return success;
}

#line 141 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_enum(struct FileGenerator* self, struct TypeUsage_Enum* usage, struct UsageContext* usage_context) {
    #line 142 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 143 "src/compiler/FileGenerator.pv"
    struct DefinitionWriter defs = (struct DefinitionWriter) { .generator = generator };
    #line 144 "src/compiler/FileGenerator.pv"
    struct GenericMap* generics = usage_context->generic_map;
    #line 145 "src/compiler/FileGenerator.pv"
    struct Enum* enum_info = usage->type;
    #line 146 "src/compiler/FileGenerator.pv"
    struct Module* module = enum_info->context->module;
    #line 147 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, generics->self_type, generics, module);
    #line 148 "src/compiler/FileGenerator.pv"
    bool is_discriminated_union = Enum__is_discriminated_union(enum_info);
    #line 149 "src/compiler/FileGenerator.pv"
    struct IncludeWriter include_writer = IncludeWriter__new(generator->allocator);

    #line 151 "src/compiler/FileGenerator.pv"
    struct String name = Naming__get_type_name(&generator->naming_ident, generics->self_type, generics->self_type, generics);
    #line 152 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, module, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 153 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();
    #line 154 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 154 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 154 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 156 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 158 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, header_file, &usage_context->primitive_header, 0);
    #line 159 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, header_file, generator, &usage_context->layout, generics, false);
    #line 160 "src/compiler/FileGenerator.pv"
    FileGenerator__open_c_linkage(self, header_file);

    #line 162 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_enum_definition(&defs, header_file, enum_info, usage, usage_context, &include_writer)) {
        #line 163 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write enum definition for %s\n", String__c_str(&name));
        #line 164 "src/compiler/FileGenerator.pv"
        mem_file_close(header_file);
        #line 165 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 168 "src/compiler/FileGenerator.pv"
    if (usage->any_usage) {
        #line 168 "src/compiler/FileGenerator.pv"
        FileGenerator__write_any_extern(self, header_file, String__as_str(&name));
    }

    #line 170 "src/compiler/FileGenerator.pv"
    FileGenerator__close_c_linkage(self, header_file);
    #line 171 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 173 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 174 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 176 "src/compiler/FileGenerator.pv"
    if (usize__Eq_usize__eq(enum_info->impls.length, 0) && !usage->any_usage && !usage->impl_dynamic_usage) {
        #line 176 "src/compiler/FileGenerator.pv"
        return true;
    }

    #line 178 "src/compiler/FileGenerator.pv"
    struct String code = Generator__make_path(generator, module, String__as_str(&name), (struct str){ .ptr = ".c", .length = strlen(".c") });

    #line 180 "src/compiler/FileGenerator.pv"
    FILE* code_file = mem_file_open();
    #line 181 "src/compiler/FileGenerator.pv"
    if (code_file == 0) {
        #line 181 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&code));
        #line 181 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 183 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, code_file, &usage_context->primitive_code, &usage_context->primitive_header);
    #line 184 "src/compiler/FileGenerator.pv"
    Generator__write_includes_raw(generator, code_file, &module->includes);
    #line 185 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, code_file, generator, &usage_context->body, generics, true);

    #line 187 "src/compiler/FileGenerator.pv"
    struct String header_rel = Generator__make_rel_path(generator, module, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 188 "src/compiler/FileGenerator.pv"
    fprintf(code_file, "#include <");
    #line 189 "src/compiler/FileGenerator.pv"
    Generator__write_str(generator, code_file, String__as_str(&header_rel));
    #line 190 "src/compiler/FileGenerator.pv"
    fprintf(code_file, ">\n\n");

    #line 192 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_impls(&defs, code_file, module, &enum_info->impls, &usage_context->impl_functions, generics, &include_writer)) {
        #line 193 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write impls for enum %s\n", String__c_str(&name));
        #line 194 "src/compiler/FileGenerator.pv"
        mem_file_close(code_file);
        #line 195 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 198 "src/compiler/FileGenerator.pv"
    if (usage->any_usage) {
        #line 199 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <std/trait_Any.h>\n");
        #line 200 "src/compiler/FileGenerator.pv"
        FileGenerator__write_any_definition(self, code_file, String__as_str(&name), generics->self_type, generics);
    }

    #line 203 "src/compiler/FileGenerator.pv"
    if (usage->impl_dynamic_usage) {
        #line 204 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "\n");

        #line 206 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <std/EnumVariantInfo.h>\n");
        #line 207 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <slice_EnumVariantInfo.h>\n");
        #line 208 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <std/EnumVariantParamInfo.h>\n");
        #line 209 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <slice_EnumVariantParamInfo.h>\n");
        #line 210 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <std/EnumVariantKind.h>\n");
        #line 211 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "struct slice_EnumVariantInfo ");
        #line 212 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 213 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__get_variants(void* __self) {\n");

        #line 215 "src/compiler/FileGenerator.pv"
        generator->indent += 1;
        #line 216 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 217 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "(void)__self;\n");

        #line 219 "src/compiler/FileGenerator.pv"
        uintptr_t variant_index = 0;
        #line 220 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_EnumVariant __iter = HashMap_str_EnumVariant__iter(&enum_info->variants);
        #line 220 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_EnumVariant__next(&__iter)) {
            #line 220 "src/compiler/FileGenerator.pv"
            struct EnumVariant* variant = &HashMapIter_str_EnumVariant__value(&__iter)->_1;

            #line 221 "src/compiler/FileGenerator.pv"
            if (variant->types.length > 0) {
                #line 222 "src/compiler/FileGenerator.pv"
                Generator__write_indent(generator, code_file);
                #line 223 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "static struct EnumVariantParamInfo __params_%zu[] = { ", variant_index);

                #line 225 "src/compiler/FileGenerator.pv"
                uintptr_t param_index = 0;
                #line 226 "src/compiler/FileGenerator.pv"
                { struct Iter_ref_Type __iter = Array_Type__iter(&variant->types);
                #line 226 "src/compiler/FileGenerator.pv"
                while (Iter_ref_Type__next(&__iter)) {
                    #line 226 "src/compiler/FileGenerator.pv"
                    struct Type* type = Iter_ref_Type__value(&__iter);

                    #line 227 "src/compiler/FileGenerator.pv"
                    if (param_index > 0) {
                        #line 227 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, ", ");
                    }
                    #line 228 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "(struct EnumVariantParamInfo){ .index = %zu, .name = ", param_index);

                    #line 230 "src/compiler/FileGenerator.pv"
                    if (variant->names.length > 0) {
                        #line 231 "src/compiler/FileGenerator.pv"
                        struct str field_name = variant->names.data[param_index];
                        #line 232 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "(struct str){ .ptr = \"");
                        #line 233 "src/compiler/FileGenerator.pv"
                        Generator__write_str(generator, code_file, field_name);
                        #line 234 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "\", .length = %zu }", field_name.length);
                    } else {
                        #line 236 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "(struct str){ .ptr = \"\", .length = 0 }");
                    }

                    #line 239 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, ", .type_id = ");
                    #line 240 "src/compiler/FileGenerator.pv"
                    Generator__write_typeid(generator, code_file, type, generics);
                    #line 241 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, ", .type_name = ");
                    #line 242 "src/compiler/FileGenerator.pv"
                    Generator__write_typename(generator, code_file, type, generics);
                    #line 243 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, " }");

                    #line 245 "src/compiler/FileGenerator.pv"
                    param_index += 1;
                } }

                #line 248 "src/compiler/FileGenerator.pv"
                fprintf(code_file, " };\n");
            }
            #line 250 "src/compiler/FileGenerator.pv"
            variant_index += 1;
        } }

        #line 253 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 254 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "static struct EnumVariantInfo variants[] = { ");

        #line 256 "src/compiler/FileGenerator.pv"
        variant_index = 0;
        #line 257 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_EnumVariant __iter = HashMap_str_EnumVariant__iter(&enum_info->variants);
        #line 257 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_EnumVariant__next(&__iter)) {
            #line 257 "src/compiler/FileGenerator.pv"
            struct EnumVariant* variant = &HashMapIter_str_EnumVariant__value(&__iter)->_1;

            #line 258 "src/compiler/FileGenerator.pv"
            if (variant_index > 0) {
                #line 258 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ", ");
            }
            #line 259 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "(struct EnumVariantInfo){ .index = %zu, .key = (struct str){ .ptr = \"", variant_index);
            #line 260 "src/compiler/FileGenerator.pv"
            Generator__write_token(generator, code_file, variant->name);
            #line 261 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "\", .length = %zu }, .label = (struct str){ .ptr = ", variant->name->value.length);
            #line 262 "src/compiler/FileGenerator.pv"
            if (variant->label != 0) {
                #line 263 "src/compiler/FileGenerator.pv"
                Generator__write_token(generator, code_file, variant->label);
                #line 264 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ", .length = sizeof(");
                #line 265 "src/compiler/FileGenerator.pv"
                Generator__write_token(generator, code_file, variant->label);
                #line 266 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ") - 1 }");
            } else {
                #line 268 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "\"");
                #line 269 "src/compiler/FileGenerator.pv"
                Generator__write_token(generator, code_file, variant->name);
                #line 270 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "\", .length = %zu }", variant->name->value.length);
            }

            #line 273 "src/compiler/FileGenerator.pv"
            fprintf(code_file, ", .kind = ");
            #line 274 "src/compiler/FileGenerator.pv"
            if (variant->names.length > 0) {
                #line 275 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "ENUM_VARIANT_KIND__STRUCT");
            } else if (variant->types.length > 0) {
                #line 277 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "ENUM_VARIANT_KIND__TUPLE");
            } else {
                #line 279 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "ENUM_VARIANT_KIND__UNIT");
            }

            #line 282 "src/compiler/FileGenerator.pv"
            if (variant->types.length > 0) {
                #line 283 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ", .params = (struct slice_EnumVariantParamInfo){ .data = __params_%zu, .length = %zu }", variant_index, variant->types.length);
            } else {
                #line 285 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ", .params = (struct slice_EnumVariantParamInfo){ .data = 0, .length = 0 }");
            }

            #line 288 "src/compiler/FileGenerator.pv"
            fprintf(code_file, " }");
            #line 289 "src/compiler/FileGenerator.pv"
            variant_index += 1;
        } }

        #line 292 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " };\n");
        #line 293 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 294 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "return (struct slice_EnumVariantInfo){ .data = variants, .length = %zu };\n", enum_info->variants.length);
        #line 295 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 296 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 298 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "uintptr_t ");
        #line 299 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 300 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__get_variant_index(void* __self) {\n");

        #line 302 "src/compiler/FileGenerator.pv"
        generator->indent += 1;
        #line 303 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 304 "src/compiler/FileGenerator.pv"
        Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);

        #line 306 "src/compiler/FileGenerator.pv"
        if (module->mode_cpp) {
            #line 307 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "* self = (");
            #line 308 "src/compiler/FileGenerator.pv"
            Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);
            #line 309 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "*)__self;\n");
        } else {
            #line 311 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "* self = __self;\n");
        }

        #line 314 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 315 "src/compiler/FileGenerator.pv"
        if (is_discriminated_union) {
            #line 316 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "return (uintptr_t)self->type;\n");
        } else {
            #line 318 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "return (uintptr_t)*self;\n");
        }

        #line 321 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 322 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 324 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "void ");
        #line 325 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 326 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__set_variant(void* __self, uintptr_t index) {\n");

        #line 328 "src/compiler/FileGenerator.pv"
        generator->indent += 1;
        #line 329 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 330 "src/compiler/FileGenerator.pv"
        Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);

        #line 332 "src/compiler/FileGenerator.pv"
        if (module->mode_cpp) {
            #line 333 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "* self = (");
            #line 334 "src/compiler/FileGenerator.pv"
            Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);
            #line 335 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "*)__self;\n");
        } else {
            #line 337 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "* self = __self;\n");
        }

        #line 340 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 341 "src/compiler/FileGenerator.pv"
        if (is_discriminated_union) {
            #line 342 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "self->type = index;\n");
        } else {
            #line 344 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "*self = index;\n");
        }

        #line 347 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 348 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 350 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "void* ");
        #line 351 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 352 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__get_param(void* __self, uintptr_t index) {\n");

        #line 354 "src/compiler/FileGenerator.pv"
        generator->indent += 1;

        #line 356 "src/compiler/FileGenerator.pv"
        if (!is_discriminated_union) {
            #line 357 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 358 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "(void)__self; (void)index;\n");
            #line 359 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 360 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "return 0;\n");
        } else {
            #line 362 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 363 "src/compiler/FileGenerator.pv"
            Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);

            #line 365 "src/compiler/FileGenerator.pv"
            if (module->mode_cpp) {
                #line 366 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "* self = (");
                #line 367 "src/compiler/FileGenerator.pv"
                Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);
                #line 368 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "*)__self;\n");
            } else {
                #line 370 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "* self = __self;\n");
            }

            #line 373 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 374 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "switch (self->type) {\n");
            #line 375 "src/compiler/FileGenerator.pv"
            generator->indent += 1;

            #line 377 "src/compiler/FileGenerator.pv"
            { struct HashMapIter_str_EnumVariant __iter = HashMap_str_EnumVariant__iter(&enum_info->variants);
            #line 377 "src/compiler/FileGenerator.pv"
            while (HashMapIter_str_EnumVariant__next(&__iter)) {
                #line 377 "src/compiler/FileGenerator.pv"
                struct EnumVariant* variant = &HashMapIter_str_EnumVariant__value(&__iter)->_1;

                #line 378 "src/compiler/FileGenerator.pv"
                if (usize__Eq_usize__eq(variant->types.length, 0)) {
                    #line 378 "src/compiler/FileGenerator.pv"
                    continue;
                }

                #line 380 "src/compiler/FileGenerator.pv"
                Generator__write_indent(generator, code_file);
                #line 381 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "case ");
                #line 382 "src/compiler/FileGenerator.pv"
                Generator__write_enum_variant_name(generator, code_file, generics->self_type, variant);
                #line 383 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ": switch (index) {\n");
                #line 384 "src/compiler/FileGenerator.pv"
                generator->indent += 1;

                #line 386 "src/compiler/FileGenerator.pv"
                uintptr_t i = 0;
                #line 387 "src/compiler/FileGenerator.pv"
                { struct Iter_ref_Type __iter = Array_Type__iter(&variant->types);
                #line 387 "src/compiler/FileGenerator.pv"
                while (Iter_ref_Type__next(&__iter)) {
                    #line 387 "src/compiler/FileGenerator.pv"
                    struct Type* type = Iter_ref_Type__value(&__iter);

                    #line 388 "src/compiler/FileGenerator.pv"
                    Generator__write_indent(generator, code_file);
                    #line 389 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "case %zu: return ", i);

                    #line 391 "src/compiler/FileGenerator.pv"
                    if (!Generator__is_reference(type) || Type__is_fat_pointer(type)) {
                        #line 392 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "&");
                    }

                    #line 395 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "self->");
                    #line 396 "src/compiler/FileGenerator.pv"
                    Generator__write_str_lowercase(generator, code_file, variant->name->value);
                    #line 397 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "_value");

                    #line 399 "src/compiler/FileGenerator.pv"
                    if (variant->names.length > 0) {
                        #line 400 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, ".");
                        #line 401 "src/compiler/FileGenerator.pv"
                        Generator__write_str(generator, code_file, variant->names.data[i]);
                    } else if (variant->types.length > 1) {
                        #line 403 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "._%zu", i);
                    }

                    #line 406 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, ";\n");
                    #line 407 "src/compiler/FileGenerator.pv"
                    i += 1;
                } }

                #line 410 "src/compiler/FileGenerator.pv"
                generator->indent -= 1;
                #line 411 "src/compiler/FileGenerator.pv"
                Generator__write_indent(generator, code_file);
                #line 412 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "}\n");
                #line 413 "src/compiler/FileGenerator.pv"
                Generator__write_indent(generator, code_file);
                #line 414 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "break;\n");
            } }

            #line 417 "src/compiler/FileGenerator.pv"
            generator->indent -= 1;
            #line 418 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 419 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "}\n");

            #line 421 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 422 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "return 0;\n");
        }

        #line 425 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 426 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 428 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "bool ");
        #line 429 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 430 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__set_param(void* __self, uintptr_t index, void* value) {\n");

        #line 432 "src/compiler/FileGenerator.pv"
        generator->indent += 1;

        #line 434 "src/compiler/FileGenerator.pv"
        if (!is_discriminated_union) {
            #line 435 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 436 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "(void)__self; (void)index; (void)value;\n");
            #line 437 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 438 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "return false;\n");
        } else {
            #line 440 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 441 "src/compiler/FileGenerator.pv"
            Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);

            #line 443 "src/compiler/FileGenerator.pv"
            if (module->mode_cpp) {
                #line 444 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "* self = (");
                #line 445 "src/compiler/FileGenerator.pv"
                Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);
                #line 446 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "*)__self;\n");
            } else {
                #line 448 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "* self = __self;\n");
            }

            #line 451 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 452 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "switch (self->type) {\n");
            #line 453 "src/compiler/FileGenerator.pv"
            generator->indent += 1;

            #line 455 "src/compiler/FileGenerator.pv"
            { struct HashMapIter_str_EnumVariant __iter = HashMap_str_EnumVariant__iter(&enum_info->variants);
            #line 455 "src/compiler/FileGenerator.pv"
            while (HashMapIter_str_EnumVariant__next(&__iter)) {
                #line 455 "src/compiler/FileGenerator.pv"
                struct EnumVariant* variant = &HashMapIter_str_EnumVariant__value(&__iter)->_1;

                #line 456 "src/compiler/FileGenerator.pv"
                if (usize__Eq_usize__eq(variant->types.length, 0)) {
                    #line 456 "src/compiler/FileGenerator.pv"
                    continue;
                }

                #line 458 "src/compiler/FileGenerator.pv"
                Generator__write_indent(generator, code_file);
                #line 459 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "case ");
                #line 460 "src/compiler/FileGenerator.pv"
                Generator__write_enum_variant_name(generator, code_file, generics->self_type, variant);
                #line 461 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ": switch (index) {\n");
                #line 462 "src/compiler/FileGenerator.pv"
                generator->indent += 1;

                #line 464 "src/compiler/FileGenerator.pv"
                uintptr_t i = 0;
                #line 465 "src/compiler/FileGenerator.pv"
                { struct Iter_ref_Type __iter = Array_Type__iter(&variant->types);
                #line 465 "src/compiler/FileGenerator.pv"
                while (Iter_ref_Type__next(&__iter)) {
                    #line 465 "src/compiler/FileGenerator.pv"
                    struct Type* type = Iter_ref_Type__value(&__iter);

                    #line 466 "src/compiler/FileGenerator.pv"
                    if (Type__is_sequence(type)) {
                        #line 467 "src/compiler/FileGenerator.pv"
                        i += 1;
                        #line 468 "src/compiler/FileGenerator.pv"
                        continue;
                    }

                    #line 471 "src/compiler/FileGenerator.pv"
                    Generator__write_indent(generator, code_file);
                    #line 472 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "case %zu: self->", i);
                    #line 473 "src/compiler/FileGenerator.pv"
                    Generator__write_str_lowercase(generator, code_file, variant->name->value);
                    #line 474 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "_value");

                    #line 476 "src/compiler/FileGenerator.pv"
                    if (variant->names.length > 0) {
                        #line 477 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, ".");
                        #line 478 "src/compiler/FileGenerator.pv"
                        Generator__write_str(generator, code_file, variant->names.data[i]);
                    } else if (variant->types.length > 1) {
                        #line 480 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "._%zu", i);
                    }

                    #line 483 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, " = ");

                    #line 485 "src/compiler/FileGenerator.pv"
                    if (!Generator__is_reference(type) || Type__is_fat_pointer(type)) {
                        #line 486 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "*(");
                        #line 487 "src/compiler/FileGenerator.pv"
                        Generator__write_type(generator, code_file, type, generics);
                        #line 488 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "*)");
                    } else if (module->mode_cpp) {
                        #line 490 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, "(");
                        #line 491 "src/compiler/FileGenerator.pv"
                        Generator__write_type(generator, code_file, type, generics);
                        #line 492 "src/compiler/FileGenerator.pv"
                        fprintf(code_file, ")");
                    }

                    #line 495 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "value; return true;\n");
                    #line 496 "src/compiler/FileGenerator.pv"
                    i += 1;
                } }

                #line 499 "src/compiler/FileGenerator.pv"
                generator->indent -= 1;
                #line 500 "src/compiler/FileGenerator.pv"
                Generator__write_indent(generator, code_file);
                #line 501 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "}\n");
                #line 502 "src/compiler/FileGenerator.pv"
                Generator__write_indent(generator, code_file);
                #line 503 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "break;\n");
            } }

            #line 506 "src/compiler/FileGenerator.pv"
            generator->indent -= 1;
            #line 507 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 508 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "}\n");

            #line 510 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 511 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "return false;\n");
        }

        #line 514 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 515 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 517 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "struct trait_EnumVTable ");
        #line 518 "src/compiler/FileGenerator.pv"
        Generator__write_str_title(generator, code_file, String__as_str(&name));
        #line 519 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__VTABLE__ENUM");
        #line 520 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " = { .fn_get_variants = &");
        #line 521 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 522 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__get_variants, .fn_get_variant_index = &");
        #line 523 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 524 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__get_variant_index, .fn_set_variant = &");
        #line 525 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 526 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__set_variant, .fn_get_param = &");
        #line 527 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 528 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__get_param, .fn_set_param = &");
        #line 529 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 530 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Enum__set_param };\n");
    }

    #line 533 "src/compiler/FileGenerator.pv"
    mem_file_save(code_file, String__c_str(&code));
    #line 534 "src/compiler/FileGenerator.pv"
    mem_file_close(code_file);

    #line 536 "src/compiler/FileGenerator.pv"
    Generator__add_code_file(generator, code);

    #line 538 "src/compiler/FileGenerator.pv"
    return true;
}

#line 541 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_struct_loop(struct FileGenerator* self, struct TypeUsage_Struct* usage) {
    #line 542 "src/compiler/FileGenerator.pv"
    bool success = true;
    #line 543 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_UsageContext __iter = Array_UsageContext__iter(&usage->usage_contexts);
    #line 543 "src/compiler/FileGenerator.pv"
    while (Iter_ref_UsageContext__next(&__iter)) {
        #line 543 "src/compiler/FileGenerator.pv"
        struct UsageContext* usage_context = Iter_ref_UsageContext__value(&__iter);

        #line 544 "src/compiler/FileGenerator.pv"
        success = FileGenerator__generate_struct(self, usage, usage_context) && success;
    } }
    #line 546 "src/compiler/FileGenerator.pv"
    return success;
}

#line 549 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_struct(struct FileGenerator* self, struct TypeUsage_Struct* usage, struct UsageContext* usage_context) {
    #line 550 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 551 "src/compiler/FileGenerator.pv"
    struct DefinitionWriter defs = (struct DefinitionWriter) { .generator = generator };
    #line 552 "src/compiler/FileGenerator.pv"
    struct GenericMap* generics = usage_context->generic_map;
    #line 553 "src/compiler/FileGenerator.pv"
    struct Struct* struct_info = usage->type;
    #line 554 "src/compiler/FileGenerator.pv"
    struct String name = Naming__get_type_name(&generator->naming_ident, generics->self_type, generics->self_type, generics);
    #line 555 "src/compiler/FileGenerator.pv"
    struct Module* module = struct_info->module;
    #line 556 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, generics->self_type, generics, module);
    #line 557 "src/compiler/FileGenerator.pv"
    struct IncludeWriter include_writer = IncludeWriter__new(generator->allocator);

    #line 559 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, struct_info->module, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 560 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();
    #line 561 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 561 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 561 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 563 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 565 "src/compiler/FileGenerator.pv"
    if (struct_info->module->mode_cpp) {
        #line 569 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#ifdef __cplusplus\n");
        #line 570 "src/compiler/FileGenerator.pv"
        Generator__write_includes_raw(generator, header_file, &struct_info->module->includes);
        #line 571 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#endif\n\n");
    } else if (usage_context->cpp_usages.length > 0) {
        #line 573 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#ifdef __cplusplus\n");

        #line 575 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_Type __iter = HashMap_str_Type__iter(&usage_context->cpp_usages);
        #line 575 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_Type__next(&__iter)) {
            #line 575 "src/compiler/FileGenerator.pv"
            struct str name = HashMapIter_str_Type__value(&__iter)->_0;
            #line 575 "src/compiler/FileGenerator.pv"
            struct Type type = HashMapIter_str_Type__value(&__iter)->_1;

            #line 576 "src/compiler/FileGenerator.pv"
            switch (type.type) {
                #line 577 "src/compiler/FileGenerator.pv"
                case TYPE__CLASS_CPP: {
                    #line 577 "src/compiler/FileGenerator.pv"
                    struct ClassCpp* class_info = type.classcpp_value;
                    #line 578 "src/compiler/FileGenerator.pv"
                    if (class_info->is_struct) {
                        #line 579 "src/compiler/FileGenerator.pv"
                        fprintf(header_file, "struct %.*s;\n", (int32_t)(name.length), name.ptr);
                    } else {
                        #line 581 "src/compiler/FileGenerator.pv"
                        fprintf(header_file, "class %.*s;\n", (int32_t)(name.length), name.ptr);
                    }
                } break;
                #line 584 "src/compiler/FileGenerator.pv"
                default: {
                } break;
            }
        } }

        #line 588 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#else\n");

        #line 590 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_Type __iter = HashMap_str_Type__iter(&usage_context->cpp_usages);
        #line 590 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_Type__next(&__iter)) {
            #line 590 "src/compiler/FileGenerator.pv"
            struct str name = HashMapIter_str_Type__value(&__iter)->_0;

            #line 591 "src/compiler/FileGenerator.pv"
            fprintf(header_file, "typedef struct %.*s %.*s;\n", (int32_t)(name.length), name.ptr, (int32_t)(name.length), name.ptr);
        } }

        #line 594 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#endif\n\n");
    }

    #line 597 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, header_file, &usage_context->primitive_header, 0);
    #line 598 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, header_file, generator, &usage_context->layout, generics, false);
    #line 599 "src/compiler/FileGenerator.pv"
    if (usage_context->layout.length > 0) {
        #line 599 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "\n");
    }
    #line 604 "src/compiler/FileGenerator.pv"
    if (struct_info->module->mode_cpp || generator->root->mode_cpp) {
        #line 605 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#ifdef __cplusplus\n");
        #line 606 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "extern \"C\" {\n");
        #line 607 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#endif\n\n");
    }

    #line 610 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_struct_definition(&defs, header_file, struct_info, usage, usage_context)) {
        #line 611 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write struct definition for %s\n", String__c_str(&name));

        #line 613 "src/compiler/FileGenerator.pv"
        mem_file_close(header_file);
        #line 614 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 617 "src/compiler/FileGenerator.pv"
    if (usage->any_usage) {
        #line 617 "src/compiler/FileGenerator.pv"
        FileGenerator__write_any_extern(self, header_file, String__as_str(&name));
    }

    #line 619 "src/compiler/FileGenerator.pv"
    if (struct_info->module->mode_cpp || generator->root->mode_cpp) {
        #line 620 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "\n#ifdef __cplusplus\n");
        #line 621 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "}\n");
        #line 622 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#endif\n");
    }

    #line 625 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 627 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 628 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 630 "src/compiler/FileGenerator.pv"
    if (usize__Eq_usize__eq(struct_info->impls.length, 0) && !usage->impl_dynamic_usage && !usage->any_usage) {
        #line 631 "src/compiler/FileGenerator.pv"
        return true;
    }

    #line 634 "src/compiler/FileGenerator.pv"
    struct str ext;
    #line 635 "src/compiler/FileGenerator.pv"
    if (struct_info->module->mode_cpp) {
        #line 636 "src/compiler/FileGenerator.pv"
        ext = (struct str){ .ptr = ".cpp", .length = strlen(".cpp") };
    } else {
        #line 638 "src/compiler/FileGenerator.pv"
        ext = (struct str){ .ptr = ".c", .length = strlen(".c") };
    }

    #line 641 "src/compiler/FileGenerator.pv"
    struct String code = Generator__make_path(generator, struct_info->module, String__as_str(&name), ext);

    #line 643 "src/compiler/FileGenerator.pv"
    FILE* code_file = mem_file_open();
    #line 644 "src/compiler/FileGenerator.pv"
    if (code_file == 0) {
        #line 644 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&code));
        #line 644 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 646 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, code_file, &usage_context->primitive_code, &usage_context->primitive_header);
    #line 647 "src/compiler/FileGenerator.pv"
    Generator__write_includes_raw(generator, code_file, &struct_info->module->includes);
    #line 648 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, code_file, generator, &usage_context->body, generics, true);

    #line 650 "src/compiler/FileGenerator.pv"
    struct String header_rel = Generator__make_rel_path(generator, struct_info->module, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 651 "src/compiler/FileGenerator.pv"
    fprintf(code_file, "#include <");
    #line 652 "src/compiler/FileGenerator.pv"
    Generator__write_str(generator, code_file, String__as_str(&header_rel));
    #line 653 "src/compiler/FileGenerator.pv"
    fprintf(code_file, ">\n\n");

    #line 655 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_impls(&defs, code_file, struct_info->module, &struct_info->impls, &usage_context->impl_functions, generics, &include_writer)) {
        #line 656 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write impls for struct %s\n", String__c_str(&name));
        #line 657 "src/compiler/FileGenerator.pv"
        mem_file_close(code_file);
        #line 658 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 661 "src/compiler/FileGenerator.pv"
    if (struct_info->traits.length > 0) {
        #line 662 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "\n");
    }

    #line 665 "src/compiler/FileGenerator.pv"
    { struct HashMapIter_str_tuple_ref_Trait_ref_Type __iter = HashMap_str_tuple_ref_Trait_ref_Type__iter(&struct_info->traits);
    #line 665 "src/compiler/FileGenerator.pv"
    while (HashMapIter_str_tuple_ref_Trait_ref_Type__next(&__iter)) {
        #line 665 "src/compiler/FileGenerator.pv"
        struct tuple_ref_Trait_ref_Type trait_entry = HashMapIter_str_tuple_ref_Trait_ref_Type__value(&__iter)->_1;

        #line 666 "src/compiler/FileGenerator.pv"
        struct Trait* trait_info = trait_entry._0;
        #line 667 "src/compiler/FileGenerator.pv"
        struct Token* trait_name = trait_info->name;
        #line 668 "src/compiler/FileGenerator.pv"
        if (trait_name == 0) {
            #line 668 "src/compiler/FileGenerator.pv"
            continue;
        }
        #line 669 "src/compiler/FileGenerator.pv"
        if (!Trait__has_dynamic_dispatch(trait_info)) {
            #line 669 "src/compiler/FileGenerator.pv"
            continue;
        }
        #line 670 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "struct ");
        #line 671 "src/compiler/FileGenerator.pv"
        Generator__write_type_name(generator, code_file, trait_entry._1, generics);
        #line 672 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "VTable ");
        #line 673 "src/compiler/FileGenerator.pv"
        Generator__write_str_title(generator, code_file, String__as_str(&name));
        #line 674 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__VTABLE__");
        #line 675 "src/compiler/FileGenerator.pv"
        Generator__write_str_title(generator, code_file, trait_name->value);
        #line 676 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " = { ");

        #line 678 "src/compiler/FileGenerator.pv"
        bool first = true;
        #line 679 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_Function __iter = HashMap_str_Function__iter(&trait_info->functions);
        #line 679 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_Function__next(&__iter)) {
            #line 679 "src/compiler/FileGenerator.pv"
            struct Function* func_info = &HashMapIter_str_Function__value(&__iter)->_1;

            #line 680 "src/compiler/FileGenerator.pv"
            if (first) {
                #line 680 "src/compiler/FileGenerator.pv"
                first = false;
            } else {
                #line 681 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ", ");
            }

            #line 683 "src/compiler/FileGenerator.pv"
            fprintf(code_file, ".fn_");
            #line 684 "src/compiler/FileGenerator.pv"
            Generator__write_token(generator, code_file, func_info->name);
            #line 685 "src/compiler/FileGenerator.pv"
            fprintf(code_file, " = &");
            #line 686 "src/compiler/FileGenerator.pv"
            struct String func_name = Generator__get_trait_function_name(generator, String__as_str(&name), trait_info, trait_entry._1, func_info, generics);
            #line 687 "src/compiler/FileGenerator.pv"
            Generator__write_string(generator, code_file, &func_name);
        } }

        #line 690 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " };\n");
    } }

    #line 693 "src/compiler/FileGenerator.pv"
    if (usage->any_usage) {
        #line 694 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <std/trait_Any.h>\n");
        #line 695 "src/compiler/FileGenerator.pv"
        FileGenerator__write_any_definition(self, code_file, String__as_str(&name), generics->self_type, generics);
    }

    #line 698 "src/compiler/FileGenerator.pv"
    if (usage->impl_dynamic_usage) {
        #line 699 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "\n");

        #line 701 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <std/StructFieldInfo.h>\n");
        #line 702 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <slice_StructFieldInfo.h>\n");
        #line 703 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <std/StructTraitInfo.h>\n");
        #line 704 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <slice_StructTraitInfo.h>\n");

        #line 706 "src/compiler/FileGenerator.pv"
        struct Trait* struct_trait = 0;
        #line 707 "src/compiler/FileGenerator.pv"
        struct Namespace* std_namespace = Root__find_namespace(generator->root, (struct str){ .ptr = "std", .length = strlen("std") });
        #line 708 "src/compiler/FileGenerator.pv"
        if (std_namespace != 0) {
            #line 708 "src/compiler/FileGenerator.pv"
            struct_trait = Namespace__find_trait(std_namespace, (struct str){ .ptr = "Struct", .length = strlen("Struct") }, 0);
        }
        #line 709 "src/compiler/FileGenerator.pv"
        if (struct_trait == 0) {
            #line 710 "src/compiler/FileGenerator.pv"
            fprintf(stderr, "Missing std Struct trait for dynamic struct %s\n", String__c_str(&name));
            #line 711 "src/compiler/FileGenerator.pv"
            mem_file_close(code_file);
            #line 712 "src/compiler/FileGenerator.pv"
            return false;
        }

        #line 715 "src/compiler/FileGenerator.pv"
        Generator__write_extern(generator, code_file);
        #line 716 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "struct trait_StructVTable ");
        #line 717 "src/compiler/FileGenerator.pv"
        Generator__write_str_title(generator, code_file, String__as_str(&name));
        #line 718 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__VTABLE__STRUCT;\n");

        #line 720 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "struct slice_StructTraitInfo ");
        #line 721 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 722 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Struct__get_traits(void* __self) {\n");
        #line 723 "src/compiler/FileGenerator.pv"
        generator->indent += 1;
        #line 724 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 725 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "(void)__self;\n");
        #line 726 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 727 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "static struct StructTraitInfo traits[] = { ");

        #line 729 "src/compiler/FileGenerator.pv"
        bool first_trait = true;
        #line 730 "src/compiler/FileGenerator.pv"
        uintptr_t trait_count = 1;
        #line 731 "src/compiler/FileGenerator.pv"
        struct Type struct_trait_type = (struct Type) { .type = TYPE__TRAIT, .trait_value = { ._0 = struct_trait, ._1 = 0} };
        #line 732 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "(struct StructTraitInfo){ .type_id = ");
        #line 733 "src/compiler/FileGenerator.pv"
        Generator__write_typeid(generator, code_file, &struct_trait_type, generics);
        #line 734 "src/compiler/FileGenerator.pv"
        fprintf(code_file, ", .vtable = (void*)&");
        #line 735 "src/compiler/FileGenerator.pv"
        Generator__write_str_title(generator, code_file, String__as_str(&name));
        #line 736 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__VTABLE__STRUCT }");
        #line 737 "src/compiler/FileGenerator.pv"
        first_trait = false;

        #line 739 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_tuple_ref_Trait_ref_Type __iter = HashMap_str_tuple_ref_Trait_ref_Type__iter(&struct_info->traits);
        #line 739 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_tuple_ref_Trait_ref_Type__next(&__iter)) {
            #line 739 "src/compiler/FileGenerator.pv"
            struct tuple_ref_Trait_ref_Type trait_entry = HashMapIter_str_tuple_ref_Trait_ref_Type__value(&__iter)->_1;

            #line 740 "src/compiler/FileGenerator.pv"
            struct Trait* trait_info = trait_entry._0;
            #line 741 "src/compiler/FileGenerator.pv"
            struct Token* trait_name = trait_info->name;
            #line 742 "src/compiler/FileGenerator.pv"
            if (trait_name == 0 || !Trait__has_dynamic_dispatch(trait_info)) {
                #line 742 "src/compiler/FileGenerator.pv"
                continue;
            }
            #line 743 "src/compiler/FileGenerator.pv"
            if (str__Eq_str__eq(trait_name->value, (struct str){ .ptr = "Struct", .length = strlen("Struct") })) {
                #line 743 "src/compiler/FileGenerator.pv"
                continue;
            }

            #line 745 "src/compiler/FileGenerator.pv"
            if (!first_trait) {
                #line 745 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ", ");
            }
            #line 746 "src/compiler/FileGenerator.pv"
            first_trait = false;
            #line 747 "src/compiler/FileGenerator.pv"
            trait_count += 1;
            #line 748 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "(struct StructTraitInfo){ .type_id = ");
            #line 749 "src/compiler/FileGenerator.pv"
            Generator__write_typeid(generator, code_file, trait_entry._1, generics);
            #line 750 "src/compiler/FileGenerator.pv"
            fprintf(code_file, ", .vtable = (void*)&");
            #line 751 "src/compiler/FileGenerator.pv"
            Generator__write_str_title(generator, code_file, String__as_str(&name));
            #line 752 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "__VTABLE__");
            #line 753 "src/compiler/FileGenerator.pv"
            Generator__write_str_title(generator, code_file, trait_name->value);
            #line 754 "src/compiler/FileGenerator.pv"
            fprintf(code_file, " }");
        } }

        #line 757 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " };\n");
        #line 758 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 759 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "return (struct slice_StructTraitInfo){ .data = traits, .length = %zu };\n", trait_count);
        #line 760 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 761 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n\n");

        #line 763 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "struct slice_StructFieldInfo ");
        #line 764 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 765 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Struct__get_fields(void* __self) {\n");

        #line 767 "src/compiler/FileGenerator.pv"
        generator->indent += 1;
        #line 768 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 769 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "static struct StructFieldInfo fields[] = { ");

        #line 771 "src/compiler/FileGenerator.pv"
        uintptr_t field_index = 0;
        #line 772 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_StructField __iter = HashMap_str_StructField__iter(&struct_info->fields);
        #line 772 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_StructField__next(&__iter)) {
            #line 772 "src/compiler/FileGenerator.pv"
            struct StructField* field = &HashMapIter_str_StructField__value(&__iter)->_1;

            #line 773 "src/compiler/FileGenerator.pv"
            if (field_index > 0) {
                #line 773 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ", ");
            }
            #line 774 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "(struct StructFieldInfo){ .index = %zu, .name = (struct str){ .ptr = \"", field_index);
            #line 775 "src/compiler/FileGenerator.pv"
            Generator__write_token(generator, code_file, field->name);
            #line 776 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "\", .length = %zu }, .type_id = ", field->name->value.length);
            #line 777 "src/compiler/FileGenerator.pv"
            Generator__write_typeid(generator, code_file, &field->type, generics);
            #line 778 "src/compiler/FileGenerator.pv"
            fprintf(code_file, ", .type_name = ");
            #line 779 "src/compiler/FileGenerator.pv"
            Generator__write_typename(generator, code_file, &field->type, generics);
            #line 780 "src/compiler/FileGenerator.pv"
            fprintf(code_file, " }");
            #line 781 "src/compiler/FileGenerator.pv"
            field_index += 1;
        } }

        #line 784 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " };\n");
        #line 785 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 786 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "return (struct slice_StructFieldInfo){ .data = fields, .length = %zu };\n", struct_info->fields.length);
        #line 787 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 788 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 790 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "void* ");
        #line 791 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 792 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Struct__get_field(void* __self, uintptr_t index) {\n");

        #line 794 "src/compiler/FileGenerator.pv"
        generator->indent += 1;

        #line 796 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 797 "src/compiler/FileGenerator.pv"
        Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);

        #line 799 "src/compiler/FileGenerator.pv"
        if (module->mode_cpp) {
            #line 800 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "* self = (");
            #line 801 "src/compiler/FileGenerator.pv"
            Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);
            #line 802 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "*)__self;\n");
        } else {
            #line 804 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "* self = __self;\n");
        }

        #line 807 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 808 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "switch (index) {\n");
        #line 809 "src/compiler/FileGenerator.pv"
        generator->indent += 1;

        #line 811 "src/compiler/FileGenerator.pv"
        uintptr_t i = 0;
        #line 812 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_StructField __iter = HashMap_str_StructField__iter(&struct_info->fields);
        #line 812 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_StructField__next(&__iter)) {
            #line 812 "src/compiler/FileGenerator.pv"
            struct StructField* field = &HashMapIter_str_StructField__value(&__iter)->_1;

            #line 813 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);
            #line 814 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "case %zu: return ", i);

            #line 816 "src/compiler/FileGenerator.pv"
            if (Struct__is_newtype(struct_info)) {
                #line 817 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "self");
            } else {
                #line 819 "src/compiler/FileGenerator.pv"
                if (!Generator__is_reference(&field->type) || Type__is_fat_pointer(&field->type)) {
                    #line 820 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "&");
                }

                #line 823 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "self->");
                #line 824 "src/compiler/FileGenerator.pv"
                Generator__write_token(generator, code_file, field->name);
            }

            #line 827 "src/compiler/FileGenerator.pv"
            fprintf(code_file, ";\n");
            #line 828 "src/compiler/FileGenerator.pv"
            i += 1;
        } }

        #line 831 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 832 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 833 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 835 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 836 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "return 0;\n");

        #line 838 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 839 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 841 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "bool ");
        #line 842 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 843 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Struct__set_field(void* __self, uintptr_t index, void* value) {\n");

        #line 845 "src/compiler/FileGenerator.pv"
        generator->indent += 1;

        #line 847 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 848 "src/compiler/FileGenerator.pv"
        Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);

        #line 850 "src/compiler/FileGenerator.pv"
        if (module->mode_cpp) {
            #line 851 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "* self = (");
            #line 852 "src/compiler/FileGenerator.pv"
            Generator__write_type(generator, code_file, (struct Type[]){(struct Type) { .type = TYPE__SELF }}, generics);
            #line 853 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "*)__self;\n");
        } else {
            #line 855 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "* self = __self;\n");
        }

        #line 858 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 859 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "switch (index) {\n");
        #line 860 "src/compiler/FileGenerator.pv"
        generator->indent += 1;

        #line 862 "src/compiler/FileGenerator.pv"
        i = 0;
        #line 863 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_StructField __iter = HashMap_str_StructField__iter(&struct_info->fields);
        #line 863 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_StructField__next(&__iter)) {
            #line 863 "src/compiler/FileGenerator.pv"
            struct StructField* field = &HashMapIter_str_StructField__value(&__iter)->_1;

            #line 864 "src/compiler/FileGenerator.pv"
            if (Type__is_sequence(&field->type)) {
                #line 864 "src/compiler/FileGenerator.pv"
                continue;
            }

            #line 866 "src/compiler/FileGenerator.pv"
            Generator__write_indent(generator, code_file);

            #line 868 "src/compiler/FileGenerator.pv"
            if (Struct__is_newtype(struct_info)) {
                #line 869 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "case %zu: *self = *(", i);
                #line 870 "src/compiler/FileGenerator.pv"
                Generator__write_type(generator, code_file, &field->type, generics);
                #line 871 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "*)");
            } else {
                #line 873 "src/compiler/FileGenerator.pv"
                fprintf(code_file, "case %zu: self->", i);
                #line 874 "src/compiler/FileGenerator.pv"
                Generator__write_token(generator, code_file, field->name);
                #line 875 "src/compiler/FileGenerator.pv"
                fprintf(code_file, " = ");

                #line 877 "src/compiler/FileGenerator.pv"
                if (!Generator__is_reference(&field->type) || Type__is_fat_pointer(&field->type)) {
                    #line 878 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "*(");
                    #line 879 "src/compiler/FileGenerator.pv"
                    Generator__write_type(generator, code_file, &field->type, generics);
                    #line 880 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "*)");
                } else if (module->mode_cpp) {
                    #line 882 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, "(");
                    #line 883 "src/compiler/FileGenerator.pv"
                    Generator__write_type(generator, code_file, &field->type, generics);
                    #line 884 "src/compiler/FileGenerator.pv"
                    fprintf(code_file, ")");
                }
            }

            #line 888 "src/compiler/FileGenerator.pv"
            fprintf(code_file, "value; return true;\n");
            #line 889 "src/compiler/FileGenerator.pv"
            i += 1;
        } }

        #line 892 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 893 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 894 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 896 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, code_file);
        #line 897 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "return false;\n");

        #line 899 "src/compiler/FileGenerator.pv"
        generator->indent -= 1;
        #line 900 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "}\n");

        #line 902 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "struct trait_StructVTable ");
        #line 903 "src/compiler/FileGenerator.pv"
        Generator__write_str_title(generator, code_file, String__as_str(&name));
        #line 904 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__VTABLE__STRUCT");
        #line 905 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " = { .fn_get_fields = &");
        #line 906 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 907 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Struct__get_fields, .fn_get_traits = &");
        #line 908 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 909 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Struct__get_traits, .fn_get_field = &");
        #line 910 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 911 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Struct__get_field, .fn_set_field = &");
        #line 912 "src/compiler/FileGenerator.pv"
        Generator__write_string(generator, code_file, &name);
        #line 913 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__Struct__set_field };\n");
    }

    #line 916 "src/compiler/FileGenerator.pv"
    mem_file_save(code_file, String__c_str(&code));
    #line 917 "src/compiler/FileGenerator.pv"
    mem_file_close(code_file);

    #line 919 "src/compiler/FileGenerator.pv"
    Generator__add_code_file(generator, code);

    #line 921 "src/compiler/FileGenerator.pv"
    return true;
}

#line 924 "src/compiler/FileGenerator.pv"
void FileGenerator__write_any_extern(struct FileGenerator* self, FILE* file, struct str name) {
    #line 925 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 926 "src/compiler/FileGenerator.pv"
    fprintf(file, "#include <std/trait_Any.h>\n");
    #line 927 "src/compiler/FileGenerator.pv"
    Generator__write_extern(generator, file);
    #line 928 "src/compiler/FileGenerator.pv"
    fprintf(file, "struct trait_AnyVTable ");
    #line 929 "src/compiler/FileGenerator.pv"
    Generator__write_str_title(generator, file, name);
    #line 930 "src/compiler/FileGenerator.pv"
    fprintf(file, "__VTABLE__");
    #line 931 "src/compiler/FileGenerator.pv"
    Generator__write_str_title(generator, file, (struct str){ .ptr = "Any", .length = strlen("Any") });
    #line 932 "src/compiler/FileGenerator.pv"
    fprintf(file, ";\n");
}

#line 935 "src/compiler/FileGenerator.pv"
void FileGenerator__write_any_definition(struct FileGenerator* self, FILE* file, struct str name, struct Type* self_type, struct GenericMap* generics) {
    #line 936 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 937 "src/compiler/FileGenerator.pv"
    fprintf(file, "\nuintptr_t ");
    #line 938 "src/compiler/FileGenerator.pv"
    Generator__write_str(generator, file, name);
    #line 939 "src/compiler/FileGenerator.pv"
    fprintf(file, "__Any__size(void* __self) { (void)__self; return sizeof(");
    #line 940 "src/compiler/FileGenerator.pv"
    Generator__write_type(generator, file, self_type, generics);
    #line 941 "src/compiler/FileGenerator.pv"
    fprintf(file, "); }\n");

    #line 943 "src/compiler/FileGenerator.pv"
    fprintf(file, "struct trait_AnyVTable ");
    #line 944 "src/compiler/FileGenerator.pv"
    Generator__write_str_title(generator, file, name);
    #line 945 "src/compiler/FileGenerator.pv"
    fprintf(file, "__VTABLE__");
    #line 946 "src/compiler/FileGenerator.pv"
    Generator__write_str_title(generator, file, (struct str){ .ptr = "Any", .length = strlen("Any") });
    #line 947 "src/compiler/FileGenerator.pv"
    fprintf(file, " = { .fn_size = &");
    #line 948 "src/compiler/FileGenerator.pv"
    Generator__write_str(generator, file, name);
    #line 949 "src/compiler/FileGenerator.pv"
    fprintf(file, "__Any__size };\n");
}

#line 952 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_primitive_loop(struct FileGenerator* self, struct TypeUsage_Primitive* usage) {
    #line 953 "src/compiler/FileGenerator.pv"
    bool success = true;
    #line 954 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_UsageContext __iter = Array_UsageContext__iter(&usage->usage_contexts);
    #line 954 "src/compiler/FileGenerator.pv"
    while (Iter_ref_UsageContext__next(&__iter)) {
        #line 954 "src/compiler/FileGenerator.pv"
        struct UsageContext* usage_context = Iter_ref_UsageContext__value(&__iter);

        #line 955 "src/compiler/FileGenerator.pv"
        success = FileGenerator__generate_primitive(self, usage, usage_context) && success;
    } }
    #line 957 "src/compiler/FileGenerator.pv"
    return success;
}

#line 960 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_primitive(struct FileGenerator* self, struct TypeUsage_Primitive* usage, struct UsageContext* usage_context) {
    #line 961 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 962 "src/compiler/FileGenerator.pv"
    struct DefinitionWriter defs = (struct DefinitionWriter) { .generator = generator };
    #line 963 "src/compiler/FileGenerator.pv"
    struct Primitive* primitive_info = usage->type;
    #line 964 "src/compiler/FileGenerator.pv"
    struct GenericMap* generics = usage_context->generic_map;
    #line 965 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, 0, 0, 0);
    #line 966 "src/compiler/FileGenerator.pv"
    struct str name = primitive_info->name;
    #line 967 "src/compiler/FileGenerator.pv"
    struct IncludeWriter include_writer = IncludeWriter__new(generator->allocator);

    #line 969 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, 0, name, (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 970 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();
    #line 971 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 971 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 971 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 973 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 975 "src/compiler/FileGenerator.pv"
    Generator__write_impl_includes_raw(generator, header_file, &primitive_info->impls);
    #line 976 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, header_file, &usage_context->primitive_header, 0);
    #line 977 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, header_file, generator, &usage_context->signature, generics, false);
    #line 978 "src/compiler/FileGenerator.pv"
    FileGenerator__open_c_linkage(self, header_file);

    #line 980 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_primitive_definition(&defs, header_file, primitive_info, generics)) {
        #line 981 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write primitive definition for %.*s\n", (int32_t)(name.length), name.ptr);
        #line 982 "src/compiler/FileGenerator.pv"
        mem_file_close(header_file);
        #line 983 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 986 "src/compiler/FileGenerator.pv"
    if (usage->any_usage) {
        #line 986 "src/compiler/FileGenerator.pv"
        FileGenerator__write_any_extern(self, header_file, name);
    }

    #line 988 "src/compiler/FileGenerator.pv"
    FileGenerator__close_c_linkage(self, header_file);
    #line 989 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 991 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 992 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 994 "src/compiler/FileGenerator.pv"
    if (usize__Eq_usize__eq(primitive_info->impls.length, 0)) {
        #line 995 "src/compiler/FileGenerator.pv"
        return true;
    }

    #line 998 "src/compiler/FileGenerator.pv"
    struct String code = Generator__make_path(generator, 0, name, (struct str){ .ptr = ".c", .length = strlen(".c") });

    #line 1000 "src/compiler/FileGenerator.pv"
    FILE* code_file = mem_file_open();
    #line 1001 "src/compiler/FileGenerator.pv"
    if (code_file == 0) {
        #line 1001 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&code));
        #line 1001 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1003 "src/compiler/FileGenerator.pv"
    Generator__write_impl_includes_raw(generator, code_file, &primitive_info->impls);
    #line 1004 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, code_file, &usage_context->primitive_code, &usage_context->primitive_header);
    #line 1005 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, code_file, generator, &usage_context->body, generics, true);

    #line 1007 "src/compiler/FileGenerator.pv"
    struct String header_rel = Generator__make_rel_path(generator, 0, name, (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 1008 "src/compiler/FileGenerator.pv"
    fprintf(code_file, "#include <");
    #line 1009 "src/compiler/FileGenerator.pv"
    Generator__write_str(generator, code_file, String__as_str(&header_rel));
    #line 1010 "src/compiler/FileGenerator.pv"
    fprintf(code_file, ">\n\n");

    #line 1012 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_impls(&defs, code_file, 0, &primitive_info->impls, &usage_context->impl_functions, generics, &include_writer)) {
        #line 1013 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write impls for primitive %.*s\n", (int32_t)(name.length), name.ptr);
        #line 1014 "src/compiler/FileGenerator.pv"
        mem_file_close(code_file);
        #line 1015 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1018 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_ref_Impl __iter = Array_ref_Impl__iter(&primitive_info->impls);
    #line 1018 "src/compiler/FileGenerator.pv"
    while (Iter_ref_ref_Impl__next(&__iter)) {
        #line 1018 "src/compiler/FileGenerator.pv"
        struct Impl* impl_info = *Iter_ref_ref_Impl__value(&__iter);

        #line 1019 "src/compiler/FileGenerator.pv"
        struct Trait* trait_info = impl_info->trait_;
        #line 1020 "src/compiler/FileGenerator.pv"
        if (!impl_info->has_trait || trait_info == 0) {
            #line 1020 "src/compiler/FileGenerator.pv"
            continue;
        }

        #line 1022 "src/compiler/FileGenerator.pv"
        struct Token* trait_name = trait_info->name;
        #line 1023 "src/compiler/FileGenerator.pv"
        if (trait_name == 0) {
            #line 1023 "src/compiler/FileGenerator.pv"
            continue;
        }

        #line 1025 "src/compiler/FileGenerator.pv"
        if (!Trait__has_dynamic_dispatch(trait_info)) {
            #line 1025 "src/compiler/FileGenerator.pv"
            continue;
        }

        #line 1027 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "\nstruct ");
        #line 1028 "src/compiler/FileGenerator.pv"
        Generator__write_type_name(generator, code_file, &impl_info->trait_type, generics);
        #line 1029 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "VTable ");
        #line 1030 "src/compiler/FileGenerator.pv"
        Generator__write_str_title(generator, code_file, name);
        #line 1031 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "__VTABLE__");
        #line 1032 "src/compiler/FileGenerator.pv"
        Generator__write_str_title(generator, code_file, trait_name->value);
        #line 1033 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " = { ");

        #line 1035 "src/compiler/FileGenerator.pv"
        bool first = true;
        #line 1036 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_Function __iter = HashMap_str_Function__iter(&trait_info->functions);
        #line 1036 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_Function__next(&__iter)) {
            #line 1036 "src/compiler/FileGenerator.pv"
            struct Function* func_info = &HashMapIter_str_Function__value(&__iter)->_1;

            #line 1037 "src/compiler/FileGenerator.pv"
            if (first) {
                #line 1037 "src/compiler/FileGenerator.pv"
                first = false;
            } else {
                #line 1038 "src/compiler/FileGenerator.pv"
                fprintf(code_file, ", ");
            }

            #line 1040 "src/compiler/FileGenerator.pv"
            fprintf(code_file, ".fn_");
            #line 1041 "src/compiler/FileGenerator.pv"
            Generator__write_token(generator, code_file, func_info->name);
            #line 1042 "src/compiler/FileGenerator.pv"
            fprintf(code_file, " = &");
            #line 1043 "src/compiler/FileGenerator.pv"
            struct String func_name = Generator__get_trait_function_name(generator, name, trait_info, &impl_info->trait_type, func_info, generics);
            #line 1044 "src/compiler/FileGenerator.pv"
            Generator__write_string(generator, code_file, &func_name);
        } }

        #line 1047 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " };\n");
    } }

    #line 1050 "src/compiler/FileGenerator.pv"
    if (usage->any_usage) {
        #line 1051 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "#include <std/trait_Any.h>\n");
        #line 1052 "src/compiler/FileGenerator.pv"
        FileGenerator__write_any_definition(self, code_file, name, generics->self_type, generics);
    }

    #line 1055 "src/compiler/FileGenerator.pv"
    mem_file_save(code_file, String__c_str(&code));
    #line 1056 "src/compiler/FileGenerator.pv"
    mem_file_close(code_file);

    #line 1058 "src/compiler/FileGenerator.pv"
    Generator__add_code_file(generator, code);

    #line 1060 "src/compiler/FileGenerator.pv"
    return true;
}

#line 1063 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_sequence(struct FileGenerator* self, struct TypeUsage_Sequence* usage) {
    #line 1064 "src/compiler/FileGenerator.pv"
    bool success = true;
    #line 1065 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_UsageContext __iter = Array_UsageContext__iter(&usage->usage_contexts);
    #line 1065 "src/compiler/FileGenerator.pv"
    while (Iter_ref_UsageContext__next(&__iter)) {
        #line 1065 "src/compiler/FileGenerator.pv"
        struct UsageContext* usage_context = Iter_ref_UsageContext__value(&__iter);

        #line 1066 "src/compiler/FileGenerator.pv"
        switch (usage->type->type.type) {
            #line 1067 "src/compiler/FileGenerator.pv"
            case SEQUENCE_TYPE__SLICE: {
                #line 1068 "src/compiler/FileGenerator.pv"
                success = FileGenerator__generate_slice(self, usage, usage_context) && success;
            } break;
            #line 1070 "src/compiler/FileGenerator.pv"
            case SEQUENCE_TYPE__FIXED_ARRAY: {
            } break;
        }
    } }
    #line 1073 "src/compiler/FileGenerator.pv"
    return success;
}

#line 1076 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_slice(struct FileGenerator* self, struct TypeUsage_Sequence* usage, struct UsageContext* usage_context) {
    #line 1077 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 1078 "src/compiler/FileGenerator.pv"
    struct DefinitionWriter defs = (struct DefinitionWriter) { .generator = generator };
    #line 1079 "src/compiler/FileGenerator.pv"
    struct GenericMap* generics = usage_context->generic_map;
    #line 1080 "src/compiler/FileGenerator.pv"
    struct Type* element_type = &usage->type->element;
    #line 1081 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, element_type, generics, 0);

    #line 1083 "src/compiler/FileGenerator.pv"
    struct Indirect element_indirect = (struct Indirect) { .type = INDIRECT_TYPE__REFERENCE, .to = *element_type };
    #line 1084 "src/compiler/FileGenerator.pv"
    struct Type element_reference_type = (struct Type) { .type = TYPE__INDIRECT, .indirect_value = &element_indirect };

    #line 1086 "src/compiler/FileGenerator.pv"
    struct Type sequence_type = (struct Type) { .type = TYPE__SEQUENCE, .sequence_value = usage->type };
    #line 1087 "src/compiler/FileGenerator.pv"
    struct String name = Naming__get_type_name(&generator->naming_ident, &sequence_type, &sequence_type, generics);
    #line 1088 "src/compiler/FileGenerator.pv"
    struct IncludeWriter include_writer = IncludeWriter__new(generator->allocator);

    #line 1090 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, 0, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 1091 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();
    #line 1092 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 1092 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 1092 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1094 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 1096 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, header_file, &usage_context->primitive_header, 0);
    #line 1097 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, header_file, generator, &usage_context->layout, generics, false);
    #line 1098 "src/compiler/FileGenerator.pv"
    FileGenerator__open_c_linkage(self, header_file);

    #line 1100 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "struct ");
    #line 1101 "src/compiler/FileGenerator.pv"
    Generator__write_string(generator, header_file, &name);
    #line 1102 "src/compiler/FileGenerator.pv"
    fprintf(header_file, " { ");

    #line 1104 "src/compiler/FileGenerator.pv"
    Generator__write_variable_decl(generator, header_file, (struct str){ .ptr = "data", .length = strlen("data") }, &element_reference_type, generics);
    #line 1105 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "; ");
    #line 1106 "src/compiler/FileGenerator.pv"
    Generator__write_variable_decl(generator, header_file, (struct str){ .ptr = "length", .length = strlen("length") }, &generator->root->type_usize, generics);

    #line 1108 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "; };\n");

    #line 1110 "src/compiler/FileGenerator.pv"
    struct TypeImpl* hack_type_impl = generator->root->hack_type_impl;
    #line 1111 "src/compiler/FileGenerator.pv"
    if (hack_type_impl == 0) {
        #line 1112 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Missing hack type impl in generate_slice\n");
        #line 1113 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1116 "src/compiler/FileGenerator.pv"
    DefinitionWriter__write_impl_definition(&defs, header_file, String__as_str(&name), hack_type_impl->impl_info, generics);

    #line 1118 "src/compiler/FileGenerator.pv"
    FileGenerator__close_c_linkage(self, header_file);
    #line 1119 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 1121 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 1122 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 1124 "src/compiler/FileGenerator.pv"
    struct String code = Generator__make_path(generator, 0, String__as_str(&name), (struct str){ .ptr = ".c", .length = strlen(".c") });

    #line 1126 "src/compiler/FileGenerator.pv"
    FILE* code_file = mem_file_open();
    #line 1127 "src/compiler/FileGenerator.pv"
    if (code_file == 0) {
        #line 1127 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&code));
        #line 1127 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1129 "src/compiler/FileGenerator.pv"
    struct String header_rel = Generator__make_rel_path(generator, 0, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 1130 "src/compiler/FileGenerator.pv"
    fprintf(code_file, "#include <");
    #line 1131 "src/compiler/FileGenerator.pv"
    Generator__write_str(generator, code_file, String__as_str(&header_rel));
    #line 1132 "src/compiler/FileGenerator.pv"
    fprintf(code_file, ">\n\n");

    #line 1134 "src/compiler/FileGenerator.pv"
    struct Impl* impls_base[1] = {hack_type_impl->impl_info};
    #line 1135 "src/compiler/FileGenerator.pv"
    struct Array_ref_Impl impls = (struct Array_ref_Impl) { .data = impls_base, .length = 1, .allocator = (struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = self->generator->allocator }, .capacity = 0 };
    #line 1136 "src/compiler/FileGenerator.pv"
    struct Array_HashMap_usize_TypeFunctionUsage impl_functions = (struct Array_HashMap_usize_TypeFunctionUsage) { .data = 0, .length = 0, .allocator = (struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = self->generator->allocator }, .capacity = 0 };

    #line 1138 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_impls(&defs, code_file, 0, &impls, &impl_functions, generics, &include_writer)) {
        #line 1139 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write impls for slice %s\n", String__c_str(&name));
        #line 1140 "src/compiler/FileGenerator.pv"
        mem_file_close(code_file);
        #line 1141 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1144 "src/compiler/FileGenerator.pv"
    mem_file_save(code_file, String__c_str(&code));
    #line 1145 "src/compiler/FileGenerator.pv"
    mem_file_close(code_file);

    #line 1147 "src/compiler/FileGenerator.pv"
    Generator__add_code_file(generator, code);

    #line 1149 "src/compiler/FileGenerator.pv"
    return true;
}

#line 1152 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_tuple_loop(struct FileGenerator* self, struct TypeUsage_Tuple* usage) {
    #line 1153 "src/compiler/FileGenerator.pv"
    bool success = true;
    #line 1154 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_UsageContext __iter = Array_UsageContext__iter(&usage->usage_contexts);
    #line 1154 "src/compiler/FileGenerator.pv"
    while (Iter_ref_UsageContext__next(&__iter)) {
        #line 1154 "src/compiler/FileGenerator.pv"
        struct UsageContext* usage_context = Iter_ref_UsageContext__value(&__iter);

        #line 1155 "src/compiler/FileGenerator.pv"
        success = FileGenerator__generate_tuple(self, usage, usage_context) && success;
    } }
    #line 1157 "src/compiler/FileGenerator.pv"
    return success;
}

#line 1160 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_tuple(struct FileGenerator* self, struct TypeUsage_Tuple* usage, struct UsageContext* usage_context) {
    #line 1161 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 1162 "src/compiler/FileGenerator.pv"
    struct GenericMap* generics = usage_context->generic_map;
    #line 1163 "src/compiler/FileGenerator.pv"
    struct Tuple* tuple = usage->type;
    #line 1164 "src/compiler/FileGenerator.pv"
    struct Array_Type* element_types = &tuple->elements;
    #line 1165 "src/compiler/FileGenerator.pv"
    struct Type tuple_type = (struct Type) { .type = TYPE__TUPLE, .tuple_value = tuple };
    #line 1166 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, &tuple_type, generics, 0);

    #line 1168 "src/compiler/FileGenerator.pv"
    struct String name = Naming__get_type_name(&generator->naming_ident, &tuple_type, &tuple_type, generics);
    #line 1169 "src/compiler/FileGenerator.pv"
    struct IncludeWriter include_writer = IncludeWriter__new(generator->allocator);

    #line 1171 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, 0, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 1172 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();
    #line 1173 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 1173 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 1173 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1175 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 1177 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, header_file, &usage_context->primitive_header, 0);
    #line 1178 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, header_file, generator, &usage_context->layout, generics, false);
    #line 1179 "src/compiler/FileGenerator.pv"
    FileGenerator__open_c_linkage(self, header_file);

    #line 1181 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "struct ");
    #line 1182 "src/compiler/FileGenerator.pv"
    Generator__write_string(generator, header_file, &name);
    #line 1183 "src/compiler/FileGenerator.pv"
    fprintf(header_file, " {\n");
    #line 1184 "src/compiler/FileGenerator.pv"
    generator->indent += 1;

    #line 1186 "src/compiler/FileGenerator.pv"
    { struct IterEnumerate_ref_Type __iter = Iter_ref_Type__enumerate(Array_Type__iter(element_types));
    #line 1186 "src/compiler/FileGenerator.pv"
    while (IterEnumerate_ref_Type__next(&__iter)) {
        #line 1186 "src/compiler/FileGenerator.pv"
        uintptr_t i = IterEnumerate_ref_Type__value(&__iter)._0;
        #line 1186 "src/compiler/FileGenerator.pv"
        struct Type* element = IterEnumerate_ref_Type__value(&__iter)._1;

        #line 1187 "src/compiler/FileGenerator.pv"
        struct String element_name = String__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator });
        #line 1188 "src/compiler/FileGenerator.pv"
        String__append(&element_name, (struct str){ .ptr = "_", .length = strlen("_") });
        #line 1189 "src/compiler/FileGenerator.pv"
        String__append_usize(&element_name, i);

        #line 1191 "src/compiler/FileGenerator.pv"
        Generator__write_indent(generator, header_file);
        #line 1192 "src/compiler/FileGenerator.pv"
        Generator__write_variable_decl(generator, header_file, String__as_str(&element_name), element, generics);
        #line 1193 "src/compiler/FileGenerator.pv"
        fprintf(header_file, ";\n");
        #line 1194 "src/compiler/FileGenerator.pv"
        String__release(&element_name);
    } }

    #line 1197 "src/compiler/FileGenerator.pv"
    generator->indent -= 1;
    #line 1198 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "};\n");

    #line 1200 "src/compiler/FileGenerator.pv"
    FileGenerator__close_c_linkage(self, header_file);
    #line 1201 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 1203 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 1204 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 1206 "src/compiler/FileGenerator.pv"
    return true;
}

#line 1209 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_trait_loop(struct FileGenerator* self, struct TypeUsage_Trait* usage) {
    #line 1210 "src/compiler/FileGenerator.pv"
    bool success = true;
    #line 1211 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_UsageContext __iter = Array_UsageContext__iter(&usage->usage_contexts);
    #line 1211 "src/compiler/FileGenerator.pv"
    while (Iter_ref_UsageContext__next(&__iter)) {
        #line 1211 "src/compiler/FileGenerator.pv"
        struct UsageContext* usage_context = Iter_ref_UsageContext__value(&__iter);

        #line 1212 "src/compiler/FileGenerator.pv"
        success = FileGenerator__generate_trait(self, usage, usage_context) && success;
    } }
    #line 1214 "src/compiler/FileGenerator.pv"
    return success;
}

#line 1217 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_type_impl_loop(struct FileGenerator* self, struct TypeUsage_TypeImpl* usage) {
    #line 1218 "src/compiler/FileGenerator.pv"
    bool success = true;
    #line 1219 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_UsageContext __iter = Array_UsageContext__iter(&usage->usage_contexts);
    #line 1219 "src/compiler/FileGenerator.pv"
    while (Iter_ref_UsageContext__next(&__iter)) {
        #line 1219 "src/compiler/FileGenerator.pv"
        struct UsageContext* usage_context = Iter_ref_UsageContext__value(&__iter);

        #line 1220 "src/compiler/FileGenerator.pv"
        success = FileGenerator__generate_type_impl(self, usage, usage_context) && success;
    } }
    #line 1222 "src/compiler/FileGenerator.pv"
    return success;
}

#line 1225 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_type_impl(struct FileGenerator* self, struct TypeUsage_TypeImpl* usage, struct UsageContext* usage_context) {
    #line 1226 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 1227 "src/compiler/FileGenerator.pv"
    struct DefinitionWriter defs = (struct DefinitionWriter) { .generator = generator };
    #line 1228 "src/compiler/FileGenerator.pv"
    struct IncludeWriter include_writer = IncludeWriter__new(generator->allocator);
    #line 1229 "src/compiler/FileGenerator.pv"
    struct TypeImpl* type_impl = usage->type;
    #line 1230 "src/compiler/FileGenerator.pv"
    struct Impl* impl_info = type_impl->impl_info;
    #line 1231 "src/compiler/FileGenerator.pv"
    struct Context* context = impl_info->context;
    #line 1232 "src/compiler/FileGenerator.pv"
    struct Module* module = context->module;
    #line 1233 "src/compiler/FileGenerator.pv"
    struct GenericMap* generics = usage_context->generic_map;
    #line 1234 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, generics->self_type, generics, module);
    #line 1235 "src/compiler/FileGenerator.pv"
    struct Type* self_type = generics->self_type;
    #line 1236 "src/compiler/FileGenerator.pv"
    if (self_type == 0) {
        #line 1236 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1238 "src/compiler/FileGenerator.pv"
    struct Type* named_self_type = self_type;
    #line 1239 "src/compiler/FileGenerator.pv"
    if (Type__is_fat_pointer(self_type)) {
        #line 1240 "src/compiler/FileGenerator.pv"
        named_self_type = Type__deref_1(self_type);
        #line 1241 "src/compiler/FileGenerator.pv"
        if (named_self_type == 0) {
            #line 1241 "src/compiler/FileGenerator.pv"
            named_self_type = self_type;
        }
    }
    #line 1243 "src/compiler/FileGenerator.pv"
    struct String name = Naming__get_type_name(&generator->naming_ident, named_self_type, self_type, generics);

    #line 1245 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, module, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 1249 "src/compiler/FileGenerator.pv"
    if (!HashSet_str__insert(&generator->type_impl_paths, String__as_str(&header))) {
        #line 1249 "src/compiler/FileGenerator.pv"
        return true;
    }

    #line 1251 "src/compiler/FileGenerator.pv"
    struct Array_ref_Impl impls = Array_ref_Impl__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator });
    #line 1252 "src/compiler/FileGenerator.pv"
    struct Array_HashMap_usize_TypeFunctionUsage impl_functions = Array_HashMap_usize_TypeFunctionUsage__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator });
    #line 1253 "src/compiler/FileGenerator.pv"
    struct Array_ref_UsageContext contexts = Array_ref_UsageContext__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator });
    #line 1254 "src/compiler/FileGenerator.pv"
    Array_ref_Impl__append(&impls, impl_info);
    #line 1255 "src/compiler/FileGenerator.pv"
    Array_HashMap_usize_TypeFunctionUsage__append(&impl_functions, (usage_context->impl_functions.length > 0 ? usage_context->impl_functions.data[0] : HashMap_usize_TypeFunctionUsage__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator })));
    #line 1256 "src/compiler/FileGenerator.pv"
    Array_ref_UsageContext__append(&contexts, usage_context);
    #line 1257 "src/compiler/FileGenerator.pv"
    if (generator->type_impl_usages != 0) {
        #line 1258 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_usize_TypeUsage_TypeImpl __iter = HashMap_usize_TypeUsage_TypeImpl__iter(&*generator->type_impl_usages);
        #line 1258 "src/compiler/FileGenerator.pv"
        while (HashMapIter_usize_TypeUsage_TypeImpl__next(&__iter)) {
            #line 1258 "src/compiler/FileGenerator.pv"
            struct TypeUsage_TypeImpl* other = &HashMapIter_usize_TypeUsage_TypeImpl__value(&__iter)->_1;

            #line 1259 "src/compiler/FileGenerator.pv"
            if (usize__Eq_usize__eq((uintptr_t)(other->type), (uintptr_t)(type_impl)) || usize__Eq_usize__eq(other->usage_contexts.length, 0)) {
                #line 1259 "src/compiler/FileGenerator.pv"
                continue;
            }
            #line 1260 "src/compiler/FileGenerator.pv"
            struct Impl* other_impl = other->type->impl_info;
            #line 1261 "src/compiler/FileGenerator.pv"
            if ((uintptr_t)(other_impl->context->module) != (uintptr_t)(module)) {
                #line 1261 "src/compiler/FileGenerator.pv"
                continue;
            }
            #line 1262 "src/compiler/FileGenerator.pv"
            if (!Root__type_impl_target_eq(generator->root, &other->type->type, &type_impl->type)) {
                #line 1262 "src/compiler/FileGenerator.pv"
                continue;
            }
            #line 1263 "src/compiler/FileGenerator.pv"
            struct UsageContext* other_context = &other->usage_contexts.data[0];
            #line 1264 "src/compiler/FileGenerator.pv"
            Array_ref_Impl__append(&impls, other_impl);
            #line 1265 "src/compiler/FileGenerator.pv"
            Array_HashMap_usize_TypeFunctionUsage__append(&impl_functions, (other_context->impl_functions.length > 0 ? other_context->impl_functions.data[0] : HashMap_usize_TypeFunctionUsage__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator })));
            #line 1266 "src/compiler/FileGenerator.pv"
            Array_ref_UsageContext__append(&contexts, other_context);
        } }
    }

    #line 1270 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();
    #line 1271 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 1271 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 1271 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1273 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 1275 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_ref_UsageContext __iter = Array_ref_UsageContext__iter(&contexts);
    #line 1275 "src/compiler/FileGenerator.pv"
    while (Iter_ref_ref_UsageContext__next(&__iter)) {
        #line 1275 "src/compiler/FileGenerator.pv"
        struct UsageContext* impl_context = *Iter_ref_ref_UsageContext__value(&__iter);

        #line 1276 "src/compiler/FileGenerator.pv"
        Generator__write_context_primitives(generator, header_file, &impl_context->primitive_header, 0);
        #line 1277 "src/compiler/FileGenerator.pv"
        IncludeWriter__write(&include_writer, header_file, generator, &impl_context->signature, generics, false);
    } }
    #line 1279 "src/compiler/FileGenerator.pv"
    FileGenerator__open_c_linkage(self, header_file);
    #line 1280 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_ref_Impl __iter = Array_ref_Impl__iter(&impls);
    #line 1280 "src/compiler/FileGenerator.pv"
    while (Iter_ref_ref_Impl__next(&__iter)) {
        #line 1280 "src/compiler/FileGenerator.pv"
        struct Impl* each_impl = *Iter_ref_ref_Impl__value(&__iter);

        #line 1281 "src/compiler/FileGenerator.pv"
        DefinitionWriter__write_impl_definition(&defs, header_file, String__as_str(&name), each_impl, generics);
    } }
    #line 1283 "src/compiler/FileGenerator.pv"
    FileGenerator__close_c_linkage(self, header_file);

    #line 1285 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 1287 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 1288 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 1290 "src/compiler/FileGenerator.pv"
    struct String code = Generator__make_path(generator, module, String__as_str(&name), (struct str){ .ptr = ".c", .length = strlen(".c") });
    #line 1291 "src/compiler/FileGenerator.pv"
    FILE* code_file = mem_file_open();
    #line 1292 "src/compiler/FileGenerator.pv"
    if (code_file == 0) {
        #line 1292 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&code));
        #line 1292 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1294 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_ref_UsageContext __iter = Array_ref_UsageContext__iter(&contexts);
    #line 1294 "src/compiler/FileGenerator.pv"
    while (Iter_ref_ref_UsageContext__next(&__iter)) {
        #line 1294 "src/compiler/FileGenerator.pv"
        struct UsageContext* impl_context = *Iter_ref_ref_UsageContext__value(&__iter);

        #line 1295 "src/compiler/FileGenerator.pv"
        Generator__write_context_primitives(generator, code_file, &impl_context->primitive_code, &impl_context->primitive_header);
    } }
    #line 1297 "src/compiler/FileGenerator.pv"
    Generator__write_includes_raw(generator, code_file, &module->includes);
    #line 1298 "src/compiler/FileGenerator.pv"
    { struct Iter_ref_ref_UsageContext __iter = Array_ref_UsageContext__iter(&contexts);
    #line 1298 "src/compiler/FileGenerator.pv"
    while (Iter_ref_ref_UsageContext__next(&__iter)) {
        #line 1298 "src/compiler/FileGenerator.pv"
        struct UsageContext* impl_context = *Iter_ref_ref_UsageContext__value(&__iter);

        #line 1299 "src/compiler/FileGenerator.pv"
        IncludeWriter__write(&include_writer, code_file, generator, &impl_context->body, generics, true);
    } }

    #line 1302 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_impls(&defs, code_file, module, &impls, &impl_functions, generics, &include_writer)) {
        #line 1303 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Failed to write impls for type %s\n", String__c_str(&name));
        #line 1304 "src/compiler/FileGenerator.pv"
        mem_file_close(code_file);
        #line 1305 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1308 "src/compiler/FileGenerator.pv"
    mem_file_save(code_file, String__c_str(&code));
    #line 1309 "src/compiler/FileGenerator.pv"
    mem_file_close(code_file);

    #line 1311 "src/compiler/FileGenerator.pv"
    Generator__add_code_file(generator, code);

    #line 1313 "src/compiler/FileGenerator.pv"
    return true;
}

#line 1316 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_trait(struct FileGenerator* self, struct TypeUsage_Trait* usage, struct UsageContext* usage_context) {
    #line 1317 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 1318 "src/compiler/FileGenerator.pv"
    struct DefinitionWriter defs = (struct DefinitionWriter) { .generator = generator };
    #line 1319 "src/compiler/FileGenerator.pv"
    struct GenericMap* generics = usage_context->generic_map;
    #line 1320 "src/compiler/FileGenerator.pv"
    struct Trait* trait_info = usage->type;
    #line 1321 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, generics->self_type, generics, trait_info->module);

    #line 1323 "src/compiler/FileGenerator.pv"
    if (!Trait__has_dynamic_dispatch(trait_info)) {
        #line 1323 "src/compiler/FileGenerator.pv"
        return true;
    }

    #line 1325 "src/compiler/FileGenerator.pv"
    struct String name = Naming__get_type_name(&generator->naming_ident, generics->self_type, generics->self_type, generics);
    #line 1326 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, trait_info->module, String__as_str(&name), (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 1327 "src/compiler/FileGenerator.pv"
    struct IncludeWriter include_writer = IncludeWriter__new(generator->allocator);

    #line 1329 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();
    #line 1330 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 1330 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 1330 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1332 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 1334 "src/compiler/FileGenerator.pv"
    Generator__write_context_primitives(generator, header_file, &usage_context->primitive_header, 0);
    #line 1335 "src/compiler/FileGenerator.pv"
    IncludeWriter__write(&include_writer, header_file, generator, &usage_context->signature, generics, false);
    #line 1338 "src/compiler/FileGenerator.pv"
    if (trait_info->module->mode_cpp) {
        #line 1339 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#ifdef __cplusplus\n");
        #line 1340 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "extern \"C\" {\n");
        #line 1341 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#endif\n\n");
    }

    #line 1344 "src/compiler/FileGenerator.pv"
    if (!DefinitionWriter__write_trait_definition(&defs, header_file, trait_info, generics)) {
        #line 1344 "src/compiler/FileGenerator.pv"
        mem_file_close(header_file);
        #line 1344 "src/compiler/FileGenerator.pv"
        return false;
    }

    #line 1346 "src/compiler/FileGenerator.pv"
    if (trait_info->module->mode_cpp) {
        #line 1347 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "\n#ifdef __cplusplus\n");
        #line 1348 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "}\n");
        #line 1349 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#endif\n");
    }

    #line 1352 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 1354 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 1355 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 1357 "src/compiler/FileGenerator.pv"
    return true;
}

#line 1360 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_global(struct FileGenerator* self, struct Global* global) {
    bool __result;

    #line 1361 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 1362 "src/compiler/FileGenerator.pv"
    if (Type__is_unknown(&global->type)) {
        #line 1362 "src/compiler/FileGenerator.pv"
        return true;
    }

    #line 1364 "src/compiler/FileGenerator.pv"
    struct str name = global->name->value;
    #line 1365 "src/compiler/FileGenerator.pv"
    Generator__begin_file(generator, 0, 0, global->module);

    #line 1367 "src/compiler/FileGenerator.pv"
    struct GenericMap* blank_generics = ArenaAllocator__store_GenericMap(generator->allocator, (struct GenericMap[]){(struct GenericMap) { .self_type = 0, .array = (struct Array_Type) { .allocator = (struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator }, .data = 0, .length = 0, .capacity = 0 }, .map = (struct HashMap_str_usize) { .allocator = (struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator }, .buckets = 0, .data = 0, .capacity = 0, .length = 0 } }});
    #line 1368 "src/compiler/FileGenerator.pv"
    if (blank_generics == 0) {
        #line 1369 "src/compiler/FileGenerator.pv"
        fprintf(stderr, "Missing blank generics in generate_global\n");
        #line 1370 "src/compiler/FileGenerator.pv"
        return false;
    }
    #line 1372 "src/compiler/FileGenerator.pv"
    blank_generics->self_type = Type__to_ptr((struct Type[]){(struct Type) { .type = TYPE__SELF }}, generator->allocator);

    #line 1374 "src/compiler/FileGenerator.pv"
    struct FunctionContext func_ctx = FunctionContext__new_const(generator->allocator);
    #line 1375 "src/compiler/FileGenerator.pv"
    generator->function_context = &func_ctx;

    #line 1377 "src/compiler/FileGenerator.pv"
    struct HashSet_str primitive_includes = HashSet_str__new(generator->allocator);
    #line 1378 "src/compiler/FileGenerator.pv"
    #line 1379 "src/compiler/FileGenerator.pv"
    Generator__collect_primitive_includes(generator, &global->type, blank_generics, &primitive_includes);

    #line 1381 "src/compiler/FileGenerator.pv"
    struct String header = Generator__make_path(generator, global->module, name, (struct str){ .ptr = ".h", .length = strlen(".h") });
    #line 1382 "src/compiler/FileGenerator.pv"
    FILE* header_file = mem_file_open();
    #line 1383 "src/compiler/FileGenerator.pv"
    if (header_file == 0) {
        #line 1383 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&header));
        #line 1383 "src/compiler/FileGenerator.pv"
        __result = false;
        HashSet_str__release(&primitive_includes);
        return __result;
    }

    #line 1385 "src/compiler/FileGenerator.pv"
    Generator__write_header_guard(generator, header_file, &header);

    #line 1387 "src/compiler/FileGenerator.pv"
    { struct HashSetIter_str __iter = HashSet_str__iter(&primitive_includes);
    #line 1387 "src/compiler/FileGenerator.pv"
    while (HashSetIter_str__next(&__iter)) {
        #line 1387 "src/compiler/FileGenerator.pv"
        struct str inc = *HashSetIter_str__value(&__iter);

        #line 1388 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "#include <%.*s.h>\n", (int32_t)(inc.length), inc.ptr);
    } }

    #line 1391 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n");
    #line 1392 "src/compiler/FileGenerator.pv"
    FileGenerator__open_c_linkage(self, header_file);
    #line 1393 "src/compiler/FileGenerator.pv"
    Generator__write_extern(generator, header_file);
    #line 1394 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "");
    #line 1395 "src/compiler/FileGenerator.pv"
    if (global->is_const) {
        #line 1395 "src/compiler/FileGenerator.pv"
        fprintf(header_file, "const ");
    }
    #line 1396 "src/compiler/FileGenerator.pv"
    Generator__write_variable_decl(generator, header_file, name, &global->type, blank_generics);
    #line 1397 "src/compiler/FileGenerator.pv"
    fprintf(header_file, ";\n");
    #line 1398 "src/compiler/FileGenerator.pv"
    FileGenerator__close_c_linkage(self, header_file);

    #line 1400 "src/compiler/FileGenerator.pv"
    fprintf(header_file, "\n#endif\n");

    #line 1402 "src/compiler/FileGenerator.pv"
    mem_file_save(header_file, String__c_str(&header));
    #line 1403 "src/compiler/FileGenerator.pv"
    mem_file_close(header_file);

    #line 1405 "src/compiler/FileGenerator.pv"
    struct String code = Generator__make_path(generator, global->module, name, (struct str){ .ptr = ".c", .length = strlen(".c") });
    #line 1406 "src/compiler/FileGenerator.pv"
    FILE* code_file = mem_file_open();
    #line 1407 "src/compiler/FileGenerator.pv"
    if (code_file == 0) {
        #line 1407 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&code));
        #line 1407 "src/compiler/FileGenerator.pv"
        __result = false;
        HashSet_str__release(&primitive_includes);
        return __result;
    }

    #line 1409 "src/compiler/FileGenerator.pv"
    Generator__write_includes_raw(generator, code_file, &global->module->includes);

    #line 1411 "src/compiler/FileGenerator.pv"
    struct String header_rel = Generator__make_rel_path(generator, global->module, name, (struct str){ .ptr = "", .length = strlen("") });
    #line 1412 "src/compiler/FileGenerator.pv"
    fprintf(code_file, "#include <");
    #line 1413 "src/compiler/FileGenerator.pv"
    Generator__write_str(generator, code_file, String__as_str(&header_rel));
    #line 1414 "src/compiler/FileGenerator.pv"
    fprintf(code_file, ".h>\n\n");

    #line 1416 "src/compiler/FileGenerator.pv"
    if (global->is_const) {
        #line 1416 "src/compiler/FileGenerator.pv"
        fprintf(code_file, "const ");
    }
    #line 1417 "src/compiler/FileGenerator.pv"
    Generator__write_variable_decl(generator, code_file, name, &global->type, blank_generics);
    #line 1418 "src/compiler/FileGenerator.pv"
    if (global->value != 0) {
        #line 1419 "src/compiler/FileGenerator.pv"
        fprintf(code_file, " = ");
        #line 1420 "src/compiler/FileGenerator.pv"
        ExpressionWriter__write_expression((struct ExpressionWriter[]){(struct ExpressionWriter) { .generator = generator }}, code_file, global->value, blank_generics);
    }
    #line 1422 "src/compiler/FileGenerator.pv"
    fprintf(code_file, ";\n");

    #line 1424 "src/compiler/FileGenerator.pv"
    mem_file_save(code_file, String__c_str(&code));
    #line 1425 "src/compiler/FileGenerator.pv"
    mem_file_close(code_file);

    #line 1427 "src/compiler/FileGenerator.pv"
    Generator__add_code_file(generator, code);

    #line 1429 "src/compiler/FileGenerator.pv"
    generator->function_context = 0;

    #line 1431 "src/compiler/FileGenerator.pv"
    __result = true;
    HashSet_str__release(&primitive_includes);
    return __result;
}

#line 1434 "src/compiler/FileGenerator.pv"
void FileGenerator__generate_globals_namespace(struct FileGenerator* self, struct HashMap_str_ref_Namespace* children) {
    #line 1435 "src/compiler/FileGenerator.pv"
    { struct HashMapIter_str_ref_Namespace __iter = HashMap_str_ref_Namespace__iter(children);
    #line 1435 "src/compiler/FileGenerator.pv"
    while (HashMapIter_str_ref_Namespace__next(&__iter)) {
        #line 1435 "src/compiler/FileGenerator.pv"
        struct Namespace* namespace = HashMapIter_str_ref_Namespace__value(&__iter)->_1;

        #line 1436 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_ref_Module __iter = HashMap_str_ref_Module__iter(&namespace->modules);
        #line 1436 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_ref_Module__next(&__iter)) {
            #line 1436 "src/compiler/FileGenerator.pv"
            struct Module* module = HashMapIter_str_ref_Module__value(&__iter)->_1;

            #line 1437 "src/compiler/FileGenerator.pv"
            { struct HashMapIter_str_ref_Global __iter = HashMap_str_ref_Global__iter(&module->globals);
            #line 1437 "src/compiler/FileGenerator.pv"
            while (HashMapIter_str_ref_Global__next(&__iter)) {
                #line 1437 "src/compiler/FileGenerator.pv"
                struct Global* global = HashMapIter_str_ref_Global__value(&__iter)->_1;

                #line 1438 "src/compiler/FileGenerator.pv"
                FileGenerator__generate_global(self, global);
            } }
        } }

        #line 1442 "src/compiler/FileGenerator.pv"
        FileGenerator__generate_globals_namespace(self, &namespace->children);
    } }
}

#line 1446 "src/compiler/FileGenerator.pv"
void FileGenerator__collect_tests(struct FileGenerator* self, struct HashMap_str_ref_Namespace* children, struct Array_str* func_names, struct Array_str* descriptions, struct Array_str* header_paths, struct Array_str* module_paths) {
    #line 1447 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;

    #line 1449 "src/compiler/FileGenerator.pv"
    { struct HashMapIter_str_ref_Namespace __iter = HashMap_str_ref_Namespace__iter(children);
    #line 1449 "src/compiler/FileGenerator.pv"
    while (HashMapIter_str_ref_Namespace__next(&__iter)) {
        #line 1449 "src/compiler/FileGenerator.pv"
        struct Namespace* namespace = HashMapIter_str_ref_Namespace__value(&__iter)->_1;

        #line 1450 "src/compiler/FileGenerator.pv"
        { struct HashMapIter_str_ref_Module __iter = HashMap_str_ref_Module__iter(&namespace->modules);
        #line 1450 "src/compiler/FileGenerator.pv"
        while (HashMapIter_str_ref_Module__next(&__iter)) {
            #line 1450 "src/compiler/FileGenerator.pv"
            struct str module_name = HashMapIter_str_ref_Module__value(&__iter)->_0;
            #line 1450 "src/compiler/FileGenerator.pv"
            struct Module* module = HashMapIter_str_ref_Module__value(&__iter)->_1;

            #line 1451 "src/compiler/FileGenerator.pv"
            { struct Iter_ref_TestInfo __iter = Array_TestInfo__iter(&module->tests);
            #line 1451 "src/compiler/FileGenerator.pv"
            while (Iter_ref_TestInfo__next(&__iter)) {
                #line 1451 "src/compiler/FileGenerator.pv"
                struct TestInfo* test_info = Iter_ref_TestInfo__value(&__iter);

                #line 1452 "src/compiler/FileGenerator.pv"
                struct str desc = test_info->description->value;
                #line 1453 "src/compiler/FileGenerator.pv"
                Array_str__append(descriptions, str__slice(desc, 1, desc.length - 1));
                #line 1454 "src/compiler/FileGenerator.pv"
                Array_str__append(func_names, test_info->func_name);

                #line 1456 "src/compiler/FileGenerator.pv"
                struct String header_path = Generator__make_rel_path(generator, module, test_info->func_name, (struct str){ .ptr = ".h", .length = strlen(".h") });
                #line 1457 "src/compiler/FileGenerator.pv"
                Array_str__append(header_paths, String__as_str(&header_path));

                #line 1459 "src/compiler/FileGenerator.pv"
                struct String module_path = Generator__make_rel_path(generator, module, module_name, (struct str){ .ptr = "", .length = strlen("") });
                #line 1460 "src/compiler/FileGenerator.pv"
                Array_str__append(module_paths, String__as_str(&module_path));
            } }
        } }

        #line 1464 "src/compiler/FileGenerator.pv"
        FileGenerator__collect_tests(self, &namespace->children, func_names, descriptions, header_paths, module_paths);
    } }
}

#line 1469 "src/compiler/FileGenerator.pv"
bool FileGenerator__generate_test_runner(struct FileGenerator* self, struct HashMap_str_ref_Namespace* children) {
    #line 1470 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;
    #line 1471 "src/compiler/FileGenerator.pv"
    struct ArenaAllocator* allocator = generator->allocator;

    #line 1473 "src/compiler/FileGenerator.pv"
    struct Array_str func_names = Array_str__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = allocator });
    #line 1474 "src/compiler/FileGenerator.pv"
    struct Array_str descriptions = Array_str__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = allocator });
    #line 1475 "src/compiler/FileGenerator.pv"
    struct Array_str header_paths = Array_str__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = allocator });
    #line 1476 "src/compiler/FileGenerator.pv"
    struct Array_str module_paths = Array_str__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = allocator });

    #line 1478 "src/compiler/FileGenerator.pv"
    FileGenerator__collect_tests(self, children, &func_names, &descriptions, &header_paths, &module_paths);

    #line 1480 "src/compiler/FileGenerator.pv"
    struct String runner_path = String__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = allocator });
    #line 1481 "src/compiler/FileGenerator.pv"
    String__append(&runner_path, (struct str){ .ptr = generator->path, .length = strlen(generator->path) });
    #line 1482 "src/compiler/FileGenerator.pv"
    String__append(&runner_path, (struct str){ .ptr = "/pave_test_main.c", .length = strlen("/pave_test_main.c") });

    #line 1484 "src/compiler/FileGenerator.pv"
    FILE* runner_file = mem_file_open();
    #line 1485 "src/compiler/FileGenerator.pv"
    if (runner_file == 0) {
        #line 1485 "src/compiler/FileGenerator.pv"
        perror(String__c_str(&runner_path));
        #line 1485 "src/compiler/FileGenerator.pv"
        return false;
    }
    #line 1488 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#if defined(__linux__) && !defined(_DEFAULT_SOURCE)\n");
    #line 1489 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#define _DEFAULT_SOURCE\n");
    #line 1490 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#endif\n");
    #line 1491 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <stdint.h>\n");
    #line 1492 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <stdio.h>\n");
    #line 1493 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <stdlib.h>\n");
    #line 1494 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <string.h>\n");
    #line 1495 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#if defined(_WIN32)\n");
    #line 1496 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#define WIN32_LEAN_AND_MEAN\n");
    #line 1497 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <windows.h>\n");
    #line 1498 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <process.h>\n");
    #line 1499 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#else\n");
    #line 1500 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <sys/types.h>\n");
    #line 1501 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <sys/wait.h>\n");
    #line 1502 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#include <unistd.h>\n");
    #line 1503 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "#endif\n\n");

    #line 1505 "src/compiler/FileGenerator.pv"
    uintptr_t i = 0;
    #line 1506 "src/compiler/FileGenerator.pv"
    while (i < header_paths.length) {
        #line 1507 "src/compiler/FileGenerator.pv"
        fprintf(runner_file, "#include <");
        #line 1508 "src/compiler/FileGenerator.pv"
        Generator__write_str(generator, runner_file, header_paths.data[i]);
        #line 1509 "src/compiler/FileGenerator.pv"
        fprintf(runner_file, ">\n");
        #line 1510 "src/compiler/FileGenerator.pv"
        i += 1;
    }
    #line 1515 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "\ntypedef struct { const char* id; const char* name; void (*fn)(void); } PaveTest;\n\n");
    #line 1516 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "static const PaveTest pave_tests[] = {\n");
    #line 1517 "src/compiler/FileGenerator.pv"
    i = 0;
    #line 1518 "src/compiler/FileGenerator.pv"
    while (i < func_names.length) {
        #line 1519 "src/compiler/FileGenerator.pv"
        struct str func_name = func_names.data[i];
        #line 1520 "src/compiler/FileGenerator.pv"
        fprintf(runner_file, "    { \"");
        #line 1521 "src/compiler/FileGenerator.pv"
        Generator__write_str(generator, runner_file, func_name);
        #line 1522 "src/compiler/FileGenerator.pv"
        fprintf(runner_file, "\", \"");
        #line 1523 "src/compiler/FileGenerator.pv"
        Generator__write_str(generator, runner_file, module_paths.data[i]);
        #line 1524 "src/compiler/FileGenerator.pv"
        fprintf(runner_file, ": ");
        #line 1525 "src/compiler/FileGenerator.pv"
        Generator__write_str(generator, runner_file, descriptions.data[i]);
        #line 1526 "src/compiler/FileGenerator.pv"
        fprintf(runner_file, "\", ");
        #line 1527 "src/compiler/FileGenerator.pv"
        Generator__write_str(generator, runner_file, func_name);
        #line 1528 "src/compiler/FileGenerator.pv"
        fprintf(runner_file, " },\n");
        #line 1529 "src/compiler/FileGenerator.pv"
        i += 1;
    }
    #line 1531 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "    { 0, 0, 0 }\n");
    #line 1532 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "};\n");
    #line 1533 "src/compiler/FileGenerator.pv"
    fprintf(runner_file, "static const int pave_test_count = (int)(sizeof(pave_tests) / sizeof(pave_tests[0])) - 1;\n\n");

    #line 1535 "src/compiler/FileGenerator.pv"
    FileGenerator__write_test_runner_main(self, runner_file);

    #line 1537 "src/compiler/FileGenerator.pv"
    mem_file_save(runner_file, String__c_str(&runner_path));
    #line 1538 "src/compiler/FileGenerator.pv"
    mem_file_close(runner_file);

    #line 1540 "src/compiler/FileGenerator.pv"
    generator->current_host = true;
    #line 1541 "src/compiler/FileGenerator.pv"
    Generator__add_code_file(generator, runner_path);
    #line 1542 "src/compiler/FileGenerator.pv"
    return true;
}

#line 1551 "src/compiler/FileGenerator.pv"
void FileGenerator__write_test_runner_main(struct FileGenerator* self, FILE* file) {
    #line 1552 "src/compiler/FileGenerator.pv"
    fprintf(file, "static int pave_test_matches(const PaveTest* test, int exact, int argc, char** argv) {\n");
    #line 1553 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int i;\n");
    #line 1554 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int filters = 0;\n");
    #line 1555 "src/compiler/FileGenerator.pv"
    fprintf(file, "    for (i = 1; i < argc; i++) {\n");
    #line 1556 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (argv[i] == NULL) continue;\n");
    #line 1557 "src/compiler/FileGenerator.pv"
    fprintf(file, "        filters++;\n");
    #line 1558 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (exact) {\n");
    #line 1559 "src/compiler/FileGenerator.pv"
    fprintf(file, "            if (strcmp(test->id, argv[i]) == 0 || strcmp(test->name, argv[i]) == 0) return 1;\n");
    #line 1560 "src/compiler/FileGenerator.pv"
    fprintf(file, "        } else if (strstr(test->name, argv[i]) != NULL) {\n");
    #line 1561 "src/compiler/FileGenerator.pv"
    fprintf(file, "            return 1;\n");
    #line 1562 "src/compiler/FileGenerator.pv"
    fprintf(file, "        }\n");
    #line 1563 "src/compiler/FileGenerator.pv"
    fprintf(file, "    }\n");
    #line 1564 "src/compiler/FileGenerator.pv"
    fprintf(file, "    return filters == 0;\n");
    #line 1565 "src/compiler/FileGenerator.pv"
    fprintf(file, "}\n\n");
    #line 1568 "src/compiler/FileGenerator.pv"
    fprintf(file, "static void pave_test_print_name(const char* name) {\n");
    #line 1569 "src/compiler/FileGenerator.pv"
    fprintf(file, "    for (; *name; name++) {\n");
    #line 1570 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (*name == '#') putchar('\\\\');\n");
    #line 1571 "src/compiler/FileGenerator.pv"
    fprintf(file, "        putchar(*name);\n");
    #line 1572 "src/compiler/FileGenerator.pv"
    fprintf(file, "    }\n");
    #line 1573 "src/compiler/FileGenerator.pv"
    fprintf(file, "}\n\n");

    #line 1575 "src/compiler/FileGenerator.pv"
    fprintf(file, "static int pave_test_isolated(int index, char* reason, size_t reason_size) {\n");
    #line 1576 "src/compiler/FileGenerator.pv"
    fprintf(file, "    fflush(stdout);\n");
    #line 1577 "src/compiler/FileGenerator.pv"
    fprintf(file, "    fflush(stderr);\n");
    #line 1578 "src/compiler/FileGenerator.pv"
    fprintf(file, "#if defined(_WIN32)\n");
    #line 1579 "src/compiler/FileGenerator.pv"
    fprintf(file, "    {\n");
    #line 1580 "src/compiler/FileGenerator.pv"
    fprintf(file, "        char path[MAX_PATH];\n");
    #line 1581 "src/compiler/FileGenerator.pv"
    fprintf(file, "        char index_arg[16];\n");
    #line 1582 "src/compiler/FileGenerator.pv"
    fprintf(file, "        intptr_t status;\n");
    #line 1583 "src/compiler/FileGenerator.pv"
    fprintf(file, "        DWORD length = GetModuleFileNameA(NULL, path, MAX_PATH);\n");
    #line 1584 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (length == 0 || length >= MAX_PATH) { snprintf(reason, reason_size, \"could not find the test executable\"); return 1; }\n");
    #line 1585 "src/compiler/FileGenerator.pv"
    fprintf(file, "        snprintf(index_arg, sizeof(index_arg), \"%%d\", index);\n");
    #line 1586 "src/compiler/FileGenerator.pv"
    fprintf(file, "        status = _spawnl(_P_WAIT, path, \"pave-test\", \"--run-one\", index_arg, NULL);\n");
    #line 1587 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (status == -1) { snprintf(reason, reason_size, \"could not start the test process\"); return 1; }\n");
    #line 1588 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (status == 0) return 0;\n");
    #line 1589 "src/compiler/FileGenerator.pv"
    fprintf(file, "        snprintf(reason, reason_size, \"exit code %%ld (0x%%08lx)\", (long)status, (unsigned long)status);\n");
    #line 1590 "src/compiler/FileGenerator.pv"
    fprintf(file, "        return 1;\n");
    #line 1591 "src/compiler/FileGenerator.pv"
    fprintf(file, "    }\n");
    #line 1592 "src/compiler/FileGenerator.pv"
    fprintf(file, "#else\n");
    #line 1593 "src/compiler/FileGenerator.pv"
    fprintf(file, "    {\n");
    #line 1594 "src/compiler/FileGenerator.pv"
    fprintf(file, "        int status = 0;\n");
    #line 1595 "src/compiler/FileGenerator.pv"
    fprintf(file, "        pid_t pid = fork();\n");
    #line 1596 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (pid < 0) { snprintf(reason, reason_size, \"could not start the test process\"); return 1; }\n");
    #line 1597 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (pid == 0) {\n");
    #line 1598 "src/compiler/FileGenerator.pv"
    fprintf(file, "            pave_tests[index].fn();\n");
    #line 1599 "src/compiler/FileGenerator.pv"
    fprintf(file, "            fflush(stdout);\n");
    #line 1600 "src/compiler/FileGenerator.pv"
    fprintf(file, "            fflush(stderr);\n");
    #line 1601 "src/compiler/FileGenerator.pv"
    fprintf(file, "            _exit(0);\n");
    #line 1602 "src/compiler/FileGenerator.pv"
    fprintf(file, "        }\n");
    #line 1603 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (waitpid(pid, &status, 0) < 0) { snprintf(reason, reason_size, \"could not wait for the test process\"); return 1; }\n");
    #line 1604 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (WIFEXITED(status) && WEXITSTATUS(status) == 0) return 0;\n");
    #line 1605 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (WIFSIGNALED(status)) snprintf(reason, reason_size, \"signal %%d\", WTERMSIG(status));\n");
    #line 1606 "src/compiler/FileGenerator.pv"
    fprintf(file, "        else snprintf(reason, reason_size, \"exit code %%d\", WEXITSTATUS(status));\n");
    #line 1607 "src/compiler/FileGenerator.pv"
    fprintf(file, "        return 1;\n");
    #line 1608 "src/compiler/FileGenerator.pv"
    fprintf(file, "    }\n");
    #line 1609 "src/compiler/FileGenerator.pv"
    fprintf(file, "#endif\n");
    #line 1610 "src/compiler/FileGenerator.pv"
    fprintf(file, "}\n\n");

    #line 1612 "src/compiler/FileGenerator.pv"
    fprintf(file, "int main(int argc, char** argv) {\n");
    #line 1613 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int i;\n");
    #line 1614 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int exact = 0;\n");
    #line 1615 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int list = 0;\n");
    #line 1616 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int in_process = 0;\n");
    #line 1617 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int run_one = -1;\n");
    #line 1618 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int selected = 0;\n");
    #line 1619 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int filtered = 0;\n");
    #line 1620 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int number = 0;\n");
    #line 1621 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int passed = 0;\n");
    #line 1622 "src/compiler/FileGenerator.pv"
    fprintf(file, "    int failed = 0;\n\n");
    #line 1623 "src/compiler/FileGenerator.pv"
    fprintf(file, "    for (i = 1; i < argc; i++) {\n");
    #line 1624 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (strcmp(argv[i], \"--run-one\") == 0 && i + 1 < argc) { run_one = atoi(argv[i + 1]); argv[i] = NULL; argv[++i] = NULL; }\n");
    #line 1625 "src/compiler/FileGenerator.pv"
    fprintf(file, "        else if (strcmp(argv[i], \"--exact\") == 0) { exact = 1; argv[i] = NULL; }\n");
    #line 1626 "src/compiler/FileGenerator.pv"
    fprintf(file, "        else if (strcmp(argv[i], \"--list\") == 0) { list = 1; argv[i] = NULL; }\n");
    #line 1627 "src/compiler/FileGenerator.pv"
    fprintf(file, "        else if (strcmp(argv[i], \"--in-process\") == 0) { in_process = 1; argv[i] = NULL; }\n");
    #line 1628 "src/compiler/FileGenerator.pv"
    fprintf(file, "        else if (strcmp(argv[i], \"--help\") == 0) {\n");
    #line 1629 "src/compiler/FileGenerator.pv"
    fprintf(file, "            printf(\"usage: %%s [--exact] [--list] [--in-process] [filter...]\\n\", argv[0]);\n");
    #line 1630 "src/compiler/FileGenerator.pv"
    fprintf(file, "            return 0;\n");
    #line 1631 "src/compiler/FileGenerator.pv"
    fprintf(file, "        }\n");
    #line 1632 "src/compiler/FileGenerator.pv"
    fprintf(file, "        else filtered = 1;\n");
    #line 1633 "src/compiler/FileGenerator.pv"
    fprintf(file, "    }\n\n");

    #line 1635 "src/compiler/FileGenerator.pv"
    fprintf(file, "    if (run_one >= 0) {\n");
    #line 1636 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (run_one >= pave_test_count) return 2;\n");
    #line 1637 "src/compiler/FileGenerator.pv"
    fprintf(file, "#if defined(_MSC_VER)\n");
    #line 1638 "src/compiler/FileGenerator.pv"
    fprintf(file, "        _set_abort_behavior(0, _CALL_REPORTFAULT);\n");
    #line 1639 "src/compiler/FileGenerator.pv"
    fprintf(file, "#endif\n");
    #line 1640 "src/compiler/FileGenerator.pv"
    fprintf(file, "        pave_tests[run_one].fn();\n");
    #line 1641 "src/compiler/FileGenerator.pv"
    fprintf(file, "        return 0;\n");
    #line 1642 "src/compiler/FileGenerator.pv"
    fprintf(file, "    }\n\n");

    #line 1644 "src/compiler/FileGenerator.pv"
    fprintf(file, "    for (i = 0; i < pave_test_count; i++) {\n");
    #line 1645 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (!pave_test_matches(&pave_tests[i], exact, argc, argv)) continue;\n");
    #line 1646 "src/compiler/FileGenerator.pv"
    fprintf(file, "        selected++;\n");
    #line 1647 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (list) printf(\"%%s\\t%%s\\n\", pave_tests[i].id, pave_tests[i].name);\n");
    #line 1648 "src/compiler/FileGenerator.pv"
    fprintf(file, "    }\n");
    #line 1649 "src/compiler/FileGenerator.pv"
    fprintf(file, "    if (list) return 0;\n\n");

    #line 1651 "src/compiler/FileGenerator.pv"
    fprintf(file, "#if defined(_WIN32)\n");
    #line 1652 "src/compiler/FileGenerator.pv"
    fprintf(file, "    SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOGPFAULTERRORBOX);\n");
    #line 1653 "src/compiler/FileGenerator.pv"
    fprintf(file, "#endif\n");
    #line 1654 "src/compiler/FileGenerator.pv"
    fprintf(file, "    printf(\"TAP version 13\\n1..%%d\\n\", selected);\n");
    #line 1655 "src/compiler/FileGenerator.pv"
    fprintf(file, "    for (i = 0; i < pave_test_count; i++) {\n");
    #line 1656 "src/compiler/FileGenerator.pv"
    fprintf(file, "        char reason[128];\n");
    #line 1657 "src/compiler/FileGenerator.pv"
    fprintf(file, "        int result = 0;\n");
    #line 1658 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (!pave_test_matches(&pave_tests[i], exact, argc, argv)) continue;\n");
    #line 1659 "src/compiler/FileGenerator.pv"
    fprintf(file, "        number++;\n");
    #line 1660 "src/compiler/FileGenerator.pv"
    fprintf(file, "        reason[0] = 0;\n");
    #line 1661 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (in_process) pave_tests[i].fn();\n");
    #line 1662 "src/compiler/FileGenerator.pv"
    fprintf(file, "        else result = pave_test_isolated(i, reason, sizeof(reason));\n");
    #line 1663 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (result == 0) { passed++; printf(\"ok %%d - \", number); }\n");
    #line 1664 "src/compiler/FileGenerator.pv"
    fprintf(file, "        else { failed++; printf(\"not ok %%d - \", number); }\n");
    #line 1665 "src/compiler/FileGenerator.pv"
    fprintf(file, "        pave_test_print_name(pave_tests[i].name);\n");
    #line 1666 "src/compiler/FileGenerator.pv"
    fprintf(file, "        putchar('\\n');\n");
    #line 1667 "src/compiler/FileGenerator.pv"
    fprintf(file, "        if (result != 0) printf(\"# %%s\\n\", reason);\n");
    #line 1668 "src/compiler/FileGenerator.pv"
    fprintf(file, "        fflush(stdout);\n");
    #line 1669 "src/compiler/FileGenerator.pv"
    fprintf(file, "    }\n\n");

    #line 1671 "src/compiler/FileGenerator.pv"
    fprintf(file, "    printf(\"# %%d passed, %%d failed\\n\", passed, failed);\n");
    #line 1672 "src/compiler/FileGenerator.pv"
    fprintf(file, "    if (filtered && selected == 0) { printf(\"# no tests matched\\n\"); return 1; }\n");
    #line 1673 "src/compiler/FileGenerator.pv"
    fprintf(file, "    return failed > 0 ? 1 : 0;\n");
    #line 1674 "src/compiler/FileGenerator.pv"
    fprintf(file, "}\n");
}

#line 1677 "src/compiler/FileGenerator.pv"
void FileGenerator__create_directories(struct FileGenerator* self, struct str base_path, struct HashMap_str_ref_Namespace* children) {
    #line 1678 "src/compiler/FileGenerator.pv"
    struct Generator* generator = self->generator;

    #line 1680 "src/compiler/FileGenerator.pv"
    { struct HashMapIter_str_ref_Namespace __iter = HashMap_str_ref_Namespace__iter(children);
    #line 1680 "src/compiler/FileGenerator.pv"
    while (HashMapIter_str_ref_Namespace__next(&__iter)) {
        #line 1680 "src/compiler/FileGenerator.pv"
        struct str name = HashMapIter_str_ref_Namespace__value(&__iter)->_0;
        #line 1680 "src/compiler/FileGenerator.pv"
        struct Namespace* namespace = HashMapIter_str_ref_Namespace__value(&__iter)->_1;

        #line 1681 "src/compiler/FileGenerator.pv"
        struct String path = String__new((struct trait_Allocator) { .vtable = &ARENA_ALLOCATOR__VTABLE__ALLOCATOR, .instance = generator->allocator });
        #line 1682 "src/compiler/FileGenerator.pv"
        String__append(&path, base_path);
        #line 1683 "src/compiler/FileGenerator.pv"
        String__append(&path, (struct str){ .ptr = "/", .length = strlen("/") });
        #line 1684 "src/compiler/FileGenerator.pv"
        String__append(&path, name);
        #line 1685 "src/compiler/FileGenerator.pv"
        create_directory(String__c_str(&path));

        #line 1687 "src/compiler/FileGenerator.pv"
        FileGenerator__create_directories(self, String__as_str(&path), &namespace->children);
    } }
}
