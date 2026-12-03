# Kalam-SoC Virtual Prototype

> *The chip exists in software before it exists in silicon.*

**Silicon Setu** (*An Initiative of Enadu CSP Foundation*) and **Ignytion io** are proud to launch the **Kalam-SoC Virtual Prototype** together for the **Dr. Kalam Silicon Forge**.

---

## What is Kalam-SoC?

**Kalam-SoC** is the capstone chip of the **Dr. Kalam Silicon Forge (DKSF)**, Silicon Setu's *12-week online program*. In it, students from rural, tier-2, and tier-3 colleges design a **RISC-V** chip from specification to `GDSII` using open-source tools.

### Core & Peripherals
At its heart is `Eklavya-RV32I`, a single-cycle RISC-V core that runs all **37 base instructions**. Around it are:
- `SPI` and `I2C` master/slave controllers
- `GPIO`
- Counters

Each team verifies the chip with `UVM` and takes it to signoff-clean `GDSII` on `SKY130`. *Everything is open source.*

---

## ◆ Why a Virtual Prototype?

Most students only see their chip work at the very end, *if ever*. We turned that around.

**Silicon Setu** designed the SoC. **Ignytion io** built the virtual prototype: a cycle-exact `SystemC/TLM-2.0` model of the whole chip, running real RISC-V firmware inside **`Crucible`**, Ignytion io's EDA platform. *All it needs is an ordinary laptop.*

> On **Day 1**, every student boots the full chip and runs firmware. Then, week by week, they replace the models with their own RTL, until the chip running their code is entirely theirs.

---

## What It Changes

- ✓ **Hardware-software co-debug:** The same firmware runs on the model and on the RTL, so a bug can be traced from software down to the exact signal
- ✓ **Clock-by-clock verification:** `Lockstep` and `shadow` modes compare student RTL against a golden reference, clock by clock
- ✓ **Parallel development:** Firmware is written alongside the RTL, *not* after tapeout
- ✓ **Zero lab barrier:** One install, `Crucible`, with no FPGA board or lab hardware needed

---

## The ROI

A problem caught in a model takes **minutes** to fix. After fabrication, the same problem can cost a respin: **months of delay and lakhs of rupees**. That's why industry *"shifts left"* with virtual prototypes. Together, we're giving the same practice to students who never had access to it. They graduate industry-ready, and one program can reach far more of them.

*This is what happens when a learning community and an EDA platform build together.*

### Acknowledgments
Our thanks to **SUDEET Foundation** for their support, and to every mentor and student in the **DKSF** cohort who will take **Kalam-SoC** to silicon.

---

### From village to silicon. *Dream, Debug, Deliver.*

- **Join the movement:** [www.siliconsetu.in](https://www.siliconsetu.in)
- **Explore Crucible to Build:** [www.ignytion.io](https://www.ignytion.io)

> **Silicon, Like Software**
