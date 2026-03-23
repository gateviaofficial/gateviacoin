<p align="center">
  <a href="https://opensource.org/licenses/MIT">
    <img src="https://img.shields.io/badge/License-MIT-green.svg?style=flat-square" alt="License: MIT">
  </a>
</p>

<p align="center">
  <img src="https://gatevia.io/images/about/logos.png" width="320" alt="Gatevia Logo">
</p>

# GateviaCoin Core (GVIA)

GateviaCoin Core is the official full-node and wallet software for **GVIA**, a Bitcoin-Core-30 based PoW blockchain optimized for fast blocks, clean monetary policy and deep integration with the Gatevia ecosystem (exchange, mining pool, LP AMM, wallets and explorer).

This repository contains the complete source code for the GVIA node (`gateviad`), CLI tools (`gatevia-cli`, `gatevia-tx`) and the Qt wallet (`gatevia-qt`).

---

## 🔑 Key Parameters

### Consensus
- **Algorithm:** SHA256d (Proof-of-Work)  
- **Block time:** 2 minutes  
- **Difficulty retarget:** every 1 hour (30 blocks)  
- **Halving interval:** 1,051,200 blocks (~4 years)  
- **Reward decay:** each era reduces subsidy × **0.9**  
- **Base reward (post-premine):** 1 GVIA  
- **Premine:**  
  - Blocks **1–10**: 10,000 GVIA each  
  - Total premine: **100,000 GVIA**  
- **Genesis reward:** 0 GVIA  
- **Max money (sanity limit):** 11,000,000 GVIA  
- **Unit:** `1 GVIA = 100,000,000 satoshis`

### Address formats (Mainnet)
- **P2PKH:** prefix `38` (`G…`)  
- **P2SH:** prefix `5`  
- **WIF:** prefix `128`  
- **Bech32 HRP:** `gvia` → `gvia1…`

### Network ports (Mainnet)
- **P2P:** `29601`  
- **RPC:** follows Bitcoin defaults

---


## 🛠 Building from Source

### Linux

    git clone https://github.com/gateviaofficial/gateviacoin-core.git
    cd gateviacoin-core
    mkdir build && cd build
    cmake ..
    cmake --build . -j$(nproc)

Binaries produced (depending on build options):

- `gateviad` – full-node daemon  
- `gatevia-cli` – RPC console tool  
- `gatevia-tx` – raw transaction utility  
- `gatevia-qt` – GUI wallet (if GUI enabled)

---

## 🚀 Running a Node

### Example `gatevia.conf`

    server=1
    txindex=1
    daemon=1

    rpcuser=gvia
    rpcpassword=very_strong_password_here

### Basic commands

Start the daemon:

    ./gateviad

Check sync status:

    ./gatevia-cli getblockchaininfo

Get your addresses:

    ./gatevia-cli getnewaddress

---

## ⛏ Mining

GVIA uses SHA256d and supports standard Bitcoin-style mining software:

- ASIC miners  
- FPGA  
- CPU mining for testing  
- Any SHA256 Stratum-compatible miner

For pool connection details and port configuration see the Gatevia Mining Pool documentation:

👉 https://gatevia.io

---

## 🧩 Gatevia Ecosystem

GVIA is the native asset of the **Gatevia** blockchain and is supported across the entire platform:

- **Spot Exchange** – listed among supported assets for trading  
- **Mining Pool** – SHA256d mining with internal wallet payouts  
- **Liquidity Pools / AMM** – available as an asset for creating pools and swaps  
- **Explorer** – full on-chain visibility: blocks, transactions, addresses  
- **Wallets & Dashboard** – storage, transfers and portfolio management

GateviaCoin Core provides the blockchain infrastructure used by all these components.


---

## 📜 License

GateviaCoin Core is released under the **MIT License**, following the same licensing model as Bitcoin Core.

See the `COPYING` file for full license text.

---

## ⚠ Disclaimer

GateviaCoin Core is experimental software.  
Running nodes, mining or holding GVIA involves risk.  
Nothing in this repository or documentation constitutes investment advice.
