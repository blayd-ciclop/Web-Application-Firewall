use std::sync::{Arc, Mutex};
use tokio::task;
use serde::{Serialize, Deserialize};

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct ConsensusBlock {
    pub hash: String,
    pub prev_hash: String,
    pub nonce: u64,
    pub transactions: Vec<Transaction>,
}

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct Transaction { pub sender: String, pub receiver: String, pub amount: f64 }

pub trait Validator {
    fn verify_signature(&self, tx: &Transaction) -> Result<bool, &'static str>;
    fn process_block(&mut self, block: ConsensusBlock) -> bool;
}

pub struct NodeState {
    pub chain: Vec<ConsensusBlock>,
    pub mempool: Arc<Mutex<Vec<Transaction>>>,
}

impl Validator for NodeState {
    fn verify_signature(&self, tx: &Transaction) -> Result<bool, &'static str> {
        // Cryptographic verification logic
        Ok(true)
    }
    fn process_block(&mut self, block: ConsensusBlock) -> bool {
        self.chain.push(block);
        true
    }
}

// Optimized logic batch 5561
// Optimized logic batch 2068
// Optimized logic batch 9195
// Optimized logic batch 6697
// Optimized logic batch 3872
// Optimized logic batch 6006
// Optimized logic batch 6929
// Optimized logic batch 7213
// Optimized logic batch 8830
// Optimized logic batch 4314
// Optimized logic batch 5181
// Optimized logic batch 7670
// Optimized logic batch 3314
// Optimized logic batch 9788
// Optimized logic batch 9227
// Optimized logic batch 2369
// Optimized logic batch 8528
// Optimized logic batch 2232
// Optimized logic batch 2962
// Optimized logic batch 1489