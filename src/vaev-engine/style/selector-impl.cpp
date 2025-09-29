module Vaev.Engine;

import Karm.Core;
import :style.selector;

namespace Vaev::Style {

bool Pseudo::operator==(Pseudo const&) const = default;

bool Infix::operator==(Infix const& other) const = default;

bool Nfix::operator==(Nfix const& other) const = default;

bool Selector::operator==(Selector const&) const = default;

u64 AttributeSelector::hash() const {
    return Karm::hash(qualifiedName) ^ Karm::hash(case_) ^ Karm::hash(match) ^ Karm::hash(value);
}

u64 Pseudo::hash() const {
    return Karm::hash(type) ^ Karm::hash(extra);
}

u64 AnB::hash() const {
    return Karm::hash(a) ^ Karm::hash(b);
}

u64 ClassSelector::hash() const {
    return Karm::hash(class_);
}

u64 IdSelector::hash() const {
    return Karm::hash(id);
}

u64 TypeSelector::hash() const {
    return Karm::hash(qualifiedName);
}

u64 Nfix::hash() const {
    u64 h = Karm::hash(type);
    for (auto& inner : inners) {
        h ^= Karm::hash(inner);
    }
    return h;
}

u64 Infix::hash() const {
    return Karm::hash(type) ^ Karm::hash(lhs) ^ Karm::hash(rhs);
}

u64 EmptySelector::hash() const {
    return 0;
}

u64 QualifiedNameSelector::hash() const {
    return Karm::hash(ns) ^ Karm::hash(name);
}

} // namespace Vaev::Style
