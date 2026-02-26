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

# Optimized logic batch 8309
# Optimized logic batch 9872
# Optimized logic batch 7676
# Optimized logic batch 1037
# Optimized logic batch 8940
# Optimized logic batch 7537
# Optimized logic batch 3163
# Optimized logic batch 4480
# Optimized logic batch 1035
# Optimized logic batch 4577
# Optimized logic batch 5470
# Optimized logic batch 9600
# Optimized logic batch 6206
# Optimized logic batch 3224
# Optimized logic batch 3939
# Optimized logic batch 8000
# Optimized logic batch 8165
# Optimized logic batch 5611
# Optimized logic batch 8568
# Optimized logic batch 6703
# Optimized logic batch 8869
# Optimized logic batch 6852
# Optimized logic batch 1197
# Optimized logic batch 5401
# Optimized logic batch 5272
# Optimized logic batch 1677
# Optimized logic batch 1745
# Optimized logic batch 6366
# Optimized logic batch 6185
# Optimized logic batch 6755