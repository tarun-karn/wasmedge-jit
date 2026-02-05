#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/Module.h"
#include "llvm/IRReader/IRReader.h"
#include "llvm/Support/SourceMgr.h"
#include "llvm/Support/raw_ostream.h"

#include <memory>

int main(int argc, char **argv) {
    if (argc < 2) {
        llvm::errs() << "Usage: " << argv[0] << " <llvm-ir-file>\n";
        return 1;
    }

    llvm::LLVMContext context;
    llvm::SMDiagnostic parseError;

    auto module =
        llvm::parseIRFile(argv[1], parseError, context);

    if (!module) {
        parseError.print(argv[0], llvm::errs());
        return 1;
    }

    llvm::outs() << "Functions found in module:\n";

    for (auto &func : module->functions()) {
        if (func.isDeclaration())
            continue; // skip extern declarations

        llvm::outs() << "  - "
                     << func.getName()
                     << "\n";
    }

    return 0;
}