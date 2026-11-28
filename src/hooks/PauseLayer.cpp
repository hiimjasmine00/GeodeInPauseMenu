#include "../GeodeInPauseMenu.hpp"
#include <Geode/modify/PauseLayer.hpp>
#include <jasmine/hook.hpp>

using namespace geode::prelude;

class $modify(GIPMPauseLayer, PauseLayer) {
    static void onModify(ModifyBase<ModifyDerive<GIPMPauseLayer, PauseLayer>>& self) {
        jasmine::hook::modify(self.m_hooks, "PauseLayer::customSetup", "game-pause-menu");
    }

    void customSetup() override {
        PauseLayer::customSetup();

        GeodeInPauseMenu::addGeodeButton(this, m_mainLayer->getChildByID("right-button-menu"), 0.51f, 0.95f, CircleBaseSize::MediumAlt);
    }
};
