#include <Geode/Geode.hpp>

using namespace geode::prelude;

#include <Geode/modify/EditorUI.hpp>

class $modify(EditorUI) {

    void dynamicGroupUpdate(bool p0) {
        if (Mod::get()->getSettingValue<bool>("disable")) {
            return EditorUI::dynamicGroupUpdate(p0);
        }

        auto prevObjects = m_selectedObjects;
        auto prevObject = m_selectedObject;
        auto newObjects = CCArray::create();

        if (m_selectedObjects) {
            for (auto object : CCArrayExt<GameObject*>(m_selectedObjects)) {
                if (object->m_objectID != 1816) {
                    newObjects->addObject(object);
                }
            }
        }

        m_selectedObjects = newObjects;

        if (m_selectedObject && m_selectedObject->m_objectID == 1816) {
            m_selectedObject = nullptr;
        }

        EditorUI::dynamicGroupUpdate(p0);

        m_selectedObject = prevObject;
        m_selectedObjects = prevObjects;
    }

};