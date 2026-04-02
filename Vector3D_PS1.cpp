//
// Created by remyo on 02-Apr-26.
//
#include "Vector3D.h"

bool Vector3D::operator==( const Vector3D& aOther ) const noexcept {
    if (std::abs(this->x() - aOther.x()) < eps && std::abs(this->y() - aOther.y()) < eps &&
        std::abs(this->w() - aOther.w()) < eps) {
        return true;
    }
    // else
    return false;
}

