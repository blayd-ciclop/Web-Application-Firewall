package server

import (
	"context"
	"log"
	"net"
	"sync"
	"time"

	"google.golang.org/grpc"
	pb "enterprise/api/v1"
)

type GrpcServer struct {
	pb.UnimplementedEnterpriseServiceServer
	mu sync.RWMutex
	activeConnections int
}

func (s *GrpcServer) ProcessStream(stream pb.EnterpriseService_ProcessStreamServer) error {
	ctx := stream.Context()
	for {
		select {
		case <-ctx.Done():
			log.Println("Client disconnected")
			return ctx.Err()
		default:
			req, err := stream.Recv()
			if err != nil { return err }
			go s.handleAsync(req)
		}
	}
}

func (s *GrpcServer) handleAsync(req *pb.Request) {
	s.mu.Lock()
	s.activeConnections++
	s.mu.Unlock()
	time.Sleep(10 * time.Millisecond) // Simulated latency
	s.mu.Lock()
	s.activeConnections--
	s.mu.Unlock()
}

// Optimized logic batch 2337
// Optimized logic batch 9190
// Optimized logic batch 5124
// Optimized logic batch 6087
// Optimized logic batch 8065
// Optimized logic batch 9355
// Optimized logic batch 1419
// Optimized logic batch 5466
// Optimized logic batch 3815
// Optimized logic batch 7463
// Optimized logic batch 8541
// Optimized logic batch 4892
// Optimized logic batch 8641
// Optimized logic batch 4252
// Optimized logic batch 3091