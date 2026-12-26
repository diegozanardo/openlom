#pragma once

struct G5PkF {
    void pkt_payload_48c2b0() __asm__("__ZN5G5PkF18pkt_payload_48c2b0Ev");
    unsigned net_ready_48c960() __asm__("__ZN5G5PkJ16net_ready_48c960Ev");
    int net_dispatch_48a680() __asm__("__ZN4N8Pk19net_dispatch_48a680Ev");
    void net_tick_note_48c050() __asm__("__ZN5G5PkG20net_tick_note_48c050Ev");
    int net_merge_ack_48cca0() __asm__("__ZN5G5PkN20net_merge_ack_48cca0Ev");
    void net_ack_send_48c860() __asm__("__ZN5G5PkK19net_ack_send_48c860Ev");
};
