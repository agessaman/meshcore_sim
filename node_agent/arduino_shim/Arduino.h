// Minimal Arduino compatibility header for off-device builds.
//
// Added when AdvertDataHelpers.cpp joined the build: it includes <Arduino.h> for
// sprintf/strlen in AdvertTimeHelper and nothing more. Kept deliberately small -- this
// is a shim so firmware source compiles unmodified, not an Arduino emulation.
#pragma once

#include <cstdio>
#include <cstring>
#include <cstdint>
#include <cstdlib>
