#ifndef PAVE_analyzer_expression_Expression_h
#define PAVE_analyzer_expression_Expression_h

#include <stdbool.h>
#include <stdint.h>

#include <analyzer/expression/ExpressionData.h>
#include <analyzer/types/Type.h>
struct Token;

#line 8 "src/analyzer/expression/Expression.pv"
struct Expression {
    struct Token* token;
    struct ExpressionData data;
    struct Type return_type;
};

#include <analyzer/expression/ExpressionData.h>
#include <analyzer/TokenBounds.h>
#include <std/str.h>
#include <std/Array_Position.h>
#include <analyzer/expression/EnumVariantResult.h>
#include <std/Array_InvokeArgument.h>
#include <std/Array_Type.h>
struct ArenaAllocator;
struct Token;
struct Type;
struct Context;
struct Generics;
struct String;
struct Impl;
struct GenericMap;
struct Function;
struct Array_Type;
struct Array_InvokeArgument;
struct Trait;
struct EnumVariant;
struct Array_NullNarrowing;
struct ParsedArguments;

#line 15 "src/analyzer/expression/Expression.pv"
struct Expression* Expression__make(struct ArenaAllocator* allocator, struct Token* token, struct ExpressionData data, struct Type* return_type);

#line 23 "src/analyzer/expression/Expression.pv"
struct TokenBounds Expression__get_token_bounds(struct Expression* self);

#line 93 "src/analyzer/expression/Expression.pv"
struct Expression* Expression__make_next(struct Context* context, struct Expression node);

#line 101 "src/analyzer/expression/Expression.pv"
struct str Expression__number_primitive(struct str value);

#line 114 "src/analyzer/expression/Expression.pv"
struct Expression* Expression__parse_primary(struct Context* context, struct Generics* generics);

#line 539 "src/analyzer/expression/Expression.pv"
struct Expression* Expression__parse(struct Context* context, struct Generics* generics);

#line 586 "src/analyzer/expression/Expression.pv"
bool Expression__is_zero(struct Expression* self);

#line 593 "src/analyzer/expression/Expression.pv"
bool Expression__is_const_expression(struct Expression* self, struct Context* context);

#line 645 "src/analyzer/expression/Expression.pv"
bool Expression__eq_const_value(struct Expression* self, struct Expression* other);

#line 725 "src/analyzer/expression/Expression.pv"
void Expression__append_ident_name(struct Expression* self, struct String* result);

#line 782 "src/analyzer/expression/Expression.pv"
void Expression__append_display_name(struct Expression* self, struct String* result);

#line 829 "src/analyzer/expression/Expression.pv"
bool Expression__validate_type(struct Expression* self, struct Context* context, struct Type* expected_type, bool apply_implicit_cast);

#line 977 "src/analyzer/expression/Expression.pv"
struct Expression* Expression__parse_if_expression(struct Context* context, struct Generics* generics);

#line 1047 "src/analyzer/expression/Expression.pv"
void Expression__record_function_signature(struct Context* context, struct Type* function_type, struct Token* open_paren, struct Token* close_paren, struct Array_Position comma_positions, bool skip_self);

#line 14 "src/analyzer/expression/MemberLookup.pv"
struct GenericMap* Expression__impl_function_generics(struct Context* context, struct Impl* impl_info, struct str name, struct Type* type, struct GenericMap* generic_map);

#line 52 "src/analyzer/expression/MemberLookup.pv"
struct Type* Expression__get_c_impl_member_type(struct Context* context, struct Type* type, struct str name, struct Token* member);

#line 74 "src/analyzer/expression/MemberLookup.pv"
struct EnumVariantResult Expression__get_enum_variant(struct Context* context, struct Type* type, struct Token* token);

#line 120 "src/analyzer/expression/MemberLookup.pv"
struct Type* Expression__get_member_type(struct Context* context, struct Type* type, struct Token* member, bool output_error);

#line 6 "src/analyzer/expression/GenericResolve.pv"
struct GenericMap* Expression__resolve_function_generics(struct Context* context, struct Function* func_info, struct Array_Type* generics, struct Array_InvokeArgument* arguments);

#line 64 "src/analyzer/expression/GenericResolve.pv"
void Expression__resolve_generic_type(struct Context* context, struct Type* param_type, struct Type* arg_type, struct GenericMap* generic_map);

#line 7 "src/analyzer/expression/ExpressionValidate.pv"
bool Expression__type_implements_trait(struct Type* type, struct Trait* trait_info);

#line 30 "src/analyzer/expression/ExpressionValidate.pv"
bool Expression__validate_typed_variadic_argument(struct Context* context, struct Expression* arg, struct Type* element_type);

#line 52 "src/analyzer/expression/ExpressionValidate.pv"
bool Expression__validate_arguments(struct Context* context, struct Token* token, struct Type* type, struct Array_InvokeArgument* arguments, struct GenericMap* generic_map, bool is_member_call);

#line 259 "src/analyzer/expression/ExpressionValidate.pv"
bool Expression__validate_enum_arguments(struct Context* context, struct Token* token, struct EnumVariant* variant, struct Array_InvokeArgument* arguments, struct GenericMap* generic_map);

#line 330 "src/analyzer/expression/ExpressionValidate.pv"
struct Type* Expression__get_return_type(struct Context* context, struct Type* type, struct Token* token, struct GenericMap* generic_map);

#line 347 "src/analyzer/expression/ExpressionValidate.pv"
struct Expression* Expression__make_type_function_call(struct Context* context, struct Token* token, struct Type* type, struct Array_InvokeArgument arguments, struct GenericMap* generic_map);

#line 357 "src/analyzer/expression/ExpressionValidate.pv"
struct Expression* Expression__make_member_function_call(struct Context* context, struct Expression* inner, struct Token* token, struct Type* type, struct Array_InvokeArgument arguments, struct GenericMap* generic_map);

#line 9 "src/analyzer/expression/ParseTypeExpression.pv"
struct Array_Type Expression__parse_static_function_generics(struct Context* context, struct Type* member_type, struct Generics* generics);

#line 25 "src/analyzer/expression/ParseTypeExpression.pv"
struct Type* Expression__bind_static_function_generics(struct Context* context, struct Type* member_type, struct Array_Type* parsed_generics, struct Array_InvokeArgument* arguments, struct GenericMap* generic_map);

#line 45 "src/analyzer/expression/ParseTypeExpression.pv"
void Expression__record_static_member_symbol(struct Context* context, struct Token* member, struct Type* member_type, struct Type* owner_type);

#line 87 "src/analyzer/expression/ParseTypeExpression.pv"
struct Expression* Expression__parse_enum(struct Context* context, struct Token* token, struct Type* enum_type, struct Generics* generics);

#line 209 "src/analyzer/expression/ParseTypeExpression.pv"
struct Expression* Expression__parse_struct(struct Context* context, struct Token* token, struct Type* struct_type, struct Generics* generics);

#line 383 "src/analyzer/expression/ParseTypeExpression.pv"
struct Expression* Expression__parse_class(struct Context* context, struct Token* token, struct Expression* parent, struct Generics* generics);

#line 442 "src/analyzer/expression/ParseTypeExpression.pv"
struct Expression* Expression__parse_cpp(struct Context* context, struct Generics* generics);

#line 7 "src/analyzer/expression/PostfixExpression.pv"
struct Type* Expression__make_optional_return_type(struct Context* context, struct Token* token, struct Type* type);

#line 26 "src/analyzer/expression/PostfixExpression.pv"
struct Type* Expression__make_optional_unwrap_return_type(struct Context* context, struct Token* token, struct Type* type);

#line 48 "src/analyzer/expression/PostfixExpression.pv"
struct Expression* Expression__parse_optional_expression(struct Context* context, struct Expression* inner, struct Generics* generics);

#line 79 "src/analyzer/expression/PostfixExpression.pv"
struct Expression* Expression__parse_type_member_expression(struct Context* context, struct Expression* inner, struct Generics* generics);

#line 102 "src/analyzer/expression/PostfixExpression.pv"
struct Expression* Expression__parse_instance_member_expression(struct Context* context, struct Expression* inner, struct Generics* generics);

#line 106 "src/analyzer/expression/PostfixExpression.pv"
struct Expression* Expression__parse_instance_member_expression_inner(struct Context* context, struct Expression* inner, struct Generics* generics, bool allow_pointer);

#line 250 "src/analyzer/expression/PostfixExpression.pv"
struct Expression* Expression__parse_index_expression(struct Context* context, struct Expression* inner, struct Generics* generics);

#line 354 "src/analyzer/expression/PostfixExpression.pv"
struct Expression* Expression__parse_postfix(struct Context* context, struct Expression* inner, struct Generics* generics);

#line 421 "src/analyzer/expression/PostfixExpression.pv"
struct Expression* Expression__parse_postfix_chain(struct Context* context, struct Expression* inner, struct Generics* generics);

#line 11 "src/analyzer/expression/BinaryExpression.pv"
bool Expression__is_null_literal_expression(struct Expression* expr);

#line 21 "src/analyzer/expression/BinaryExpression.pv"
void Expression__append_null_narrowing(struct Context* context, struct Expression* expr, struct str path, struct Array_NullNarrowing* out);

#line 44 "src/analyzer/expression/BinaryExpression.pv"
bool Expression__build_narrow_path(struct Expression* self, struct String* out);

#line 66 "src/analyzer/expression/BinaryExpression.pv"
void Expression__collect_null_narrowings(struct Context* context, struct Expression* expr, bool narrow_on_true, struct Array_NullNarrowing* out);

#line 110 "src/analyzer/expression/BinaryExpression.pv"
struct Expression* Expression__parse_binary(struct Context* context, struct Expression* lhs, uintptr_t min_prec, struct Generics* generics);

#line 214 "src/analyzer/expression/BinaryExpression.pv"
struct Expression* Expression__find_operator_trait_call(struct Context* context, struct Token* token, struct Expression* lhs, struct Type* lhs_type, struct str operator, struct Expression* rhs);

#line 313 "src/analyzer/expression/BinaryExpression.pv"
struct Expression* Expression__find_unary_trait_call(struct Context* context, struct Token* token, struct Expression* operand);

#line 362 "src/analyzer/expression/BinaryExpression.pv"
struct Expression* Expression__find_index_trait_call(struct Context* context, struct Token* token, struct Expression* inner, struct Expression* index_expr);

#line 411 "src/analyzer/expression/BinaryExpression.pv"
bool Expression__is_right_shift(struct Context* context);

#line 419 "src/analyzer/expression/BinaryExpression.pv"
uintptr_t Expression__get_precedence(struct Token* token);

#line 13 "src/analyzer/expression/ParseCallArguments.pv"
struct ParsedArguments* Expression__parse_call_arguments(struct Context* context, struct Generics* generics);

#endif
