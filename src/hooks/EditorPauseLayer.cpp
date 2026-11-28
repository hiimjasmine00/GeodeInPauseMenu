#include "../GeodeInPauseMenu.hpp"
#include <Geode/modify/EditorPauseLayer.hpp>
#include <jasmine/hook.hpp>

using namespace geode::prelude;

class $modify(GIPMEditorPauseLayer, EditorPauseLayer) {
    static void onModify(ModifyBase<ModifyDerive<GIPMEditorPauseLayer, EditorPauseLayer>>& self) {
        jasmine::hook::modify(self.m_hooks, "EditorPauseLayer::init", "editor-pause-menu");
    }

    bool init(LevelEditorLayer* lel) {
        if (!EditorPauseLayer::init(lel)) return false;

        auto geodeButtonMenu = CCMenu::create();
        geodeButtonMenu->setPosition({ 40.0f, 40.0f });
        geodeButtonMenu->setID("geode-button-menu"_spr);
        addChild(geodeButtonMenu);

        GeodeInPauseMenu::addGeodeButton(this, geodeButtonMenu, 1.0f, 1.0f, CircleBaseSize::Small);

        return true;
    }
};
