//
// Created by remyo on 02-Apr-26.
//
#include "Vector3D.h"
#include <sstream>

bool Vector3D::operator==( const Vector3D& aOther ) const noexcept {
    if (std::abs(x() - aOther.x()) < eps && std::abs(y() - aOther.y()) < eps &&
        std::abs(w() - aOther.w()) < eps) {
        return true;
    }
    // else
    return false;
}

std::string Vector3D::toString() const noexcept {
    std::stringstream output;
    output << "[" << x() << "," << y() << "," << w() << "]";
    return output.str();
}