qt_add_executable(test_epub test_epub.cpp)
target_link_libraries(test_epub PRIVATE sigil_core Qt6::Test)
add_test(NAME test_epub COMMAND test_epub)
