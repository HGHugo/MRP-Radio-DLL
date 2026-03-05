#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = QUOTE(COMPONENT);
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"mrp_radio_main"};
        author = "MRP";
        VERSION_CONFIG;
    };
};

#include "CfgEventHandlers.hpp"
