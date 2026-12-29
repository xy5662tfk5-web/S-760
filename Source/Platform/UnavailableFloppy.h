#pragma once
// Physical USB floppy access is not implemented on non-macOS platforms.
// Disk images remain fully available through JuceFiles (IMG/HFE/IMA and ISO paths).
#include "../Screen/App.h"

namespace s5
{
class UnavailableFloppy final : public FloppyDrive
{
public:
    State state() override { return State::NoDrive; }
    std::string name() override { return "USB Floppy (use disk image files on this platform)"; }
    bool startRead() override { return false; }
    bool startRead (int) override { return false; }
    bool startWrite (const std::vector<uint8_t>&, bool) override { return false; }
    void abort() override {}
    const Job& job() override { return current; }
    bool tick (int) override { return false; }

private:
    Job current;
};
}
