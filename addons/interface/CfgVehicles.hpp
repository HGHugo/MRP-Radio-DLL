class CfgVehicles {
    class LandVehicle;
    class Car: LandVehicle {
        class UserActions {
            class GVAR(open) {
                displayName = CSTRING(DisplayName);
                position = "pilot";
                radius = 5;
                condition = QUOTE(_target call FUNC(canOpen));
                statement = QUOTE(_target call FUNC(open));
            };
        };
    };

    class Items_base_F;
    class Land_FMradio_F: Items_base_F {
        class UserActions {
            class GVAR(open) {
                displayName = CSTRING(DisplayName);
                position = "interaction_point";
                radius = 5;
                condition = "true";
                statement = QUOTE(_target call FUNC(open));
            };
        };
    };
};
