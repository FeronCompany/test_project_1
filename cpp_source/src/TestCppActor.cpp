#include "project/ProjectClassRegistrar.h"
#include "TestCppActor.h"

namespace cec {
namespace project {

std::shared_ptr<cec::core::Actor> TestCppActor::clone() const {
    auto copy = std::make_shared<TestCppActor>();
    copyBaseInto(*copy);
    return copy;
}

namespace detail_test_cpp_actor {
static cec::core::project::AutoRegisterActorClass g_register_test_cpp_actor(
    "test_cpp_actor", "TestCppActor", "actor",
    []() -> std::shared_ptr<cec::core::Actor> { return std::make_shared<TestCppActor>(); });
}  // namespace detail_test_cpp_actor

}  // namespace project
}  // namespace cec
