#include <Geode/Geode.hpp>
#include <Geode/modify/CCCircleWave.hpp>

using namespace geode::prelude;

class $modify(MyCCCircleWave, CCCircleWave) {
    void draw() override {
        if (Mod::get()->getSettingValue<bool>("mod_enabled"))
            return;

        CCCircleWave::draw();
    }
};
