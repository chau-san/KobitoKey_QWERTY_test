#include <zephyr/logging/log.h>
#include <zmk/events/layer_state_changed.h>
#include <zmk/keymap.h>

LOG_MODULE_DECLARE(zmk, CONFIG_ZMK_LOG_LEVEL);

static int led_diagnostics_listener(const zmk_event_t *event) {
    const struct zmk_layer_state_changed *change = as_zmk_layer_state_changed(event);
    const zmk_keymap_layer_index_t highest = zmk_keymap_highest_layer_active();

    LOG_INF("LED diagnostic: changed ID=%u active=%u highest position=%u highest ID=%u",
            change->layer, change->state, highest, zmk_keymap_layer_index_to_id(highest));
    LOG_INF("LED diagnostic: position->ID [0:%u 1:%u 2:%u 3:%u 4:%u 5:%u] NUMBER color at 2=%u",
            zmk_keymap_layer_index_to_id(0), zmk_keymap_layer_index_to_id(1),
            zmk_keymap_layer_index_to_id(2), zmk_keymap_layer_index_to_id(3),
            zmk_keymap_layer_index_to_id(4), zmk_keymap_layer_index_to_id(5),
            CONFIG_RGBLED_WIDGET_LAYER_2_COLOR);
    return ZMK_EV_EVENT_BUBBLE;
}

ZMK_LISTENER(led_diagnostics, led_diagnostics_listener);
ZMK_SUBSCRIPTION(led_diagnostics, zmk_layer_state_changed);
