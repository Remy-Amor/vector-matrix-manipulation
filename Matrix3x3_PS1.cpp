//
// Created by remyo on 02-Apr-26.
//
#include "Matrix3x3.h"
#include <cassert>


bool Matrix3x3::operator==( const Matrix3x3& aOther ) const noexcept {
    const Matrix3x3& M = *this;

    if (M[0] == aOther[0] && M[1] == aOther[1] && M[2] == aOther[2]) {
        return true;
    }
    // else
    return false;
}

Matrix3x3 Matrix3x3::operator*( const Matrix3x3& aOther ) const noexcept {
    const Matrix3x3& M = *this;
    return {
        Vector3D(M.row(0).dot(aOther.column(0)), M.row(0).dot(aOther.column(1)), M.row(0).dot(aOther.column(2))),
        Vector3D(M.row(1).dot(aOther.column(0)), M.row(1).dot(aOther.column(1)), M.row(1).dot(aOther.column(2))),
        Vector3D(M.row(2).dot(aOther.column(0)), M.row(2).dot(aOther.column(1)), M.row(2).dot(aOther.column(2)))
    };
}

Matrix3x3 Matrix3x3::transpose() const noexcept {
    const Matrix3x3& M = *this;

    return {
        M.column(0),
        M.column(1),
        M.column(2)
    };
}

float Matrix3x3::det() const noexcept {
    const Matrix3x3& M = *this;

    return (
        M[0][0]*(M[1][1]*M[2][2] - M[1][2]*M[2][1])
        - M[0][1]*(M[1][0]*M[2][2] - M[1][2]*M[2][0])
        + M[0][2]*(M[1][0]*M[2][1] - M[1][1]*M[2][0])
        );
}

bool Matrix3x3::hasInverse() const noexcept {
    if (det() == 0.0f) {
        return false;
    }
    //else
    return true;
}

Matrix3x3 Matrix3x3::inverse() const noexcept {
    assert(hasInverse());
    const Matrix3x3& M = *this;

    return {
        Matrix3x3(
            Vector3D(M[1][1]*M[2][2] - M[1][2]*M[2][1], M[0][2]*M[2][1] - M[0][1]*M[2][2], M[0][1]*M[1][2] - M[0][2]*M[1][1]),
            Vector3D(M[1][2]*M[2][0] - M[1][0]*M[2][2], M[0][0]*M[2][2] - M[0][2]*M[2][0], M[0][2]*M[1][0] - M[0][0]*M[1][2]),
            Vector3D(M[1][0]*M[2][1] - M[1][1]*M[2][0], M[0][1]*M[2][0] - M[0][0]*M[2][1], M[0][0]*M[1][1] - M[0][1]*M[1][0])
        )*(1.0f/det())
        };
}

std::ostream& operator<<( std::ostream& aOStream, const Matrix3x3& aMatrix ) {
    return aOStream << "[" << aMatrix[0].toString() << "," << aMatrix[1].toString() << "," << aMatrix[2].toString() << "]";
}