#ifndef PAVE_analyzer_c_IncludeObjectContext_h
#define PAVE_analyzer_c_IncludeObjectContext_h

#include <stdbool.h>

struct IncludeContext;

#line 7 "src/analyzer/c/IncludeObjectContext.pv"
struct IncludeObjectContext {
    struct IncludeContext* context;
    void* object;
};

#include <clang-c/Index.h>
struct Include;
struct Type;

#line 13 "src/analyzer/c/IncludeObjectContext.pv"
enum CXChildVisitResult IncludeObjectContext__visitor_struct(CXCursor cursor, CXCursor parent, CXClientData client_data);

#line 33 "src/analyzer/c/IncludeObjectContext.pv"
enum CXChildVisitResult IncludeObjectContext__visitor_class(CXCursor cursor, CXCursor parent, CXClientData client_data);

#line 172 "src/analyzer/c/IncludeObjectContext.pv"
bool IncludeObjectContext__returns_void(struct Include* include, struct Type* method);

#line 188 "src/analyzer/c/IncludeObjectContext.pv"
enum CXVisitorResult IncludeObjectContext__visitor_alias_field(CXCursor cursor, CXClientData client_data);

#line 208 "src/analyzer/c/IncludeObjectContext.pv"
enum CXChildVisitResult IncludeObjectContext__visitor_enum(CXCursor cursor, CXCursor parent, CXClientData client_data);

#line 225 "src/analyzer/c/IncludeObjectContext.pv"
enum CXChildVisitResult IncludeObjectContext__visitor_enum_into_class(CXCursor cursor, CXCursor parent, CXClientData client_data);

#endif
