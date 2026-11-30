#include "./include/kz_mavky/kz_mavky.h"
#include <mavka/tsil.h>

static char* KZ_MAVKY_VERSION_STATIC = KZ_MAVKY_VERSION;

bool kz_mavky_get_version(char** data_out, size_t* size_out) {
  *data_out = KZ_MAVKY_VERSION_STATIC;
  *size_out = 0;

  while ((*data_out)[*size_out] != '\0') {
    *size_out = (*size_out) + 1;
  }

  return 1;
}