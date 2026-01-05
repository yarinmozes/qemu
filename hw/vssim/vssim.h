#ifndef VSSIM_H
#define VSSIM_H

#include "stdbool.h"
#include "stdint.h"

typedef struct BDRVVSSIMState {
  char *memory;
  uint64_t size;
  bool simulator;
  uint8_t device_index;
  uint8_t namespace_index; // Added for Multi-Namespace support
} BDRVVSSIMState;

#endif /* VSSIM_H */