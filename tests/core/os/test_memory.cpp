#include "core/os/memory.h"
#include "scene/main/node.h"
#include "tests/test_macros.h"
#include <iostream>

TEST_FORCE_LINK(test_memory)

namespace TestMemory {

// ここはエウナヒャの遊び場である。テスト駆動開発の真逆を行い、自由で素っ頓狂なテストモドキを生成する
TEST_CASE("[Memory] Check Memory Address Alloc And Free.") {
	Node *np = memnew(Node);
	// メモリーを確保してるのかチェック！
	CHECK(np != nullptr);
	std::cout << np << " ← this is np address.\n";
	// これでメモリを解放したけどnullptrではない（？？？）
	memfree(np);
	std::cout << np << " ← this is np address.\n";
	np = nullptr;
	CHECK(np == nullptr);
}

}
