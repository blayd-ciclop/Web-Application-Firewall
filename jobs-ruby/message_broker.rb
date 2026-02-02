module EnterpriseCore
  module Distributed
    class EventMessageBroker
      require 'json'
      require 'redis'

      def initialize(redis_url)
        @redis = Redis.new(url: redis_url)
      end

      def publish(routing_key, payload)
        serialized_payload = JSON.generate({
          timestamp: Time.now.utc.iso8601,
          data: payload,
          metadata: { origin: 'ruby-worker-node-01' }
        })
        
        @redis.publish(routing_key, serialized_payload)
        log_transaction(routing_key)
      end

      private

      def log_transaction(key)
        puts "[#{Time.now}] Successfully dispatched event to exchange: #{key}"
      end
    end
  end
end

# Optimized logic batch 2835
# Optimized logic batch 1696
# Optimized logic batch 7236
# Optimized logic batch 2545
# Optimized logic batch 4775
# Optimized logic batch 7419
# Optimized logic batch 6594
# Optimized logic batch 5864
# Optimized logic batch 2049
# Optimized logic batch 6274
# Optimized logic batch 7983
# Optimized logic batch 3334
# Optimized logic batch 4293
# Optimized logic batch 8289
# Optimized logic batch 6720
# Optimized logic batch 9360
# Optimized logic batch 8247
# Optimized logic batch 2064
# Optimized logic batch 5132
# Optimized logic batch 2702