/*
Copyright 2025 SigmaDuckGaming <berkeleygd@gmail.com>

Licensed under the Apache License, Version 2.0 (the "License");
you may not use this file except in compliance with the License.
You may obtain a copy of the License at

    http://www.apache.org/licenses/LICENSE-2.0

Unless required by applicable law or agreed to in writing, software
distributed under the License is distributed on an "AS IS" BASIS,
WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
See the License for the specific language governing permissions and
limitations under the License.
*/

#include <Geode/Geode.hpp>
#include <Geode/modify/CCCircleWave.hpp>

using namespace geode::prelude;

static bool mod_enabled = true;

$on_mod(Loaded) {
    mod_enabled = Mod::get()->getSettingValue<bool>("mod_enabled");
    listenForSettingChanges<bool>("mod_enabled", [](bool new_value) {
        mod_enabled = new_value;
    });
}

class $modify(MyCCCircleWave, CCCircleWave) {
    void draw() override {
        if (mod_enabled)
            return;
        CCCircleWave::draw();
    }
};
