#include "../GeodeInPauseMenu.hpp"
#include <Geode/modify/EditLevelLayer.hpp>
#include <jasmine/hook.hpp>

using namespace geode::prelude;

class $modify(GIPMEditLevelLayer, EditLevelLayer) {
    static void onModify(ModifyBase<ModifyDerive<GIPMEditLevelLayer, EditLevelLayer>>& self) {
        jasmine::hook::modify(self.m_hooks, "EditLevelLayer::init", "level-edit-menu");
    }

    bool init(GJGameLevel* level) {
        if (!EditLevelLayer::init(level)) return false;

        GeodeInPauseMenu::addGeodeButton(this, getChildByID("level-actions-menu"), 0.7f, 0.95f, CircleBaseSize::Small);

        return true;
    }
};
