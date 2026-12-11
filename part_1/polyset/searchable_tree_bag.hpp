#pragma once
#include "searchable_bag.hpp"
#include "tree_bag.hpp"

class searchable_tree_bag : public tree_bag, public searchable_bag {
public:
    searchable_tree_bag() {}
    searchable_tree_bag(const searchable_tree_bag& o) : tree_bag(o) {}
    searchable_tree_bag& operator=(const searchable_tree_bag& o) {
        tree_bag::operator=(o);
        return *this;
    }
    ~searchable_tree_bag() {}

    bool has(int item) const {
        for(node *c = tree; c; ) {
            if (item == c->value) return true;
            c = (item > c->value) ? c->r : c->l;
        }
        return false;
    }
};