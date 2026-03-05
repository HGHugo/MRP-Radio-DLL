#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"mrp_radio_manager"};
        author = "MRP";
        authors[] = {"MRP"};
        url = "";
        VERSION_CONFIG;
    };
};

#include "CfgEventHandlers.hpp"
#include "CfgRadioStations.hpp"
#include "CfgVehicles.hpp"
#include "gui.hpp"
