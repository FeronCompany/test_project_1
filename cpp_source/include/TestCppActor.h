#pragma once

#include "scene/ActorClasses.h"

namespace cec {
namespace project {

class TestCppActor : public cec::core::Actor {
public:
    const char* typeKey() const override { return "test_cpp_actor"; }
    std::shared_ptr<cec::core::Actor> clone() const override;
};

}  // namespace project
}  // namespace cec
