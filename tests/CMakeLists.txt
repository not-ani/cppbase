# Test configuration
if(BUILD_TESTS)
    # Find required packages for testing
    find_package(GTest QUIET)
    
    if(GTest_FOUND)
        # Add test executable
        add_executable(tests
            test_utils.cpp
            test_calculator.cpp
        )
        
        # Link libraries
        target_link_libraries(tests
            ${PROJECT_NAME}
            GTest::GTest
            GTest::Main
        )
        
        # Include directories
        target_include_directories(tests PRIVATE ../include)
        
        # Add tests to CTest
        add_test(NAME AllTests COMMAND tests)
        
        message(STATUS "Google Test found - tests will be built")
    else()
        message(STATUS "Google Test not found - install GTest to enable testing")
    endif()
endif()