//#include "cuda_runtime.h"
//#include "device_launch_parameters.h"
//#include<iostream>
//#include <stdio.h>
//
//__global__ void add_kernel(float* a, float* b,float* c, int n) 
//{
//	int i = blockIdx.x* blockDim.x + threadIdx.x;
//	
//	if (i < n) {
//		c[i] = a[i] + b[i];
//	}
//}
//
//int main() {
//	const int N = 10;
//
//	float a[N];
//	float b[N];
//	float c[N];
//	for (int i = 0; i < N; i++) {
//		a[i] = i;
//		b[i] = 2 * i;
//	}
//
//	float* d_a;
//	float* d_b;
//	float* d_c;
//
//	cudaMalloc((void**)&d_a, N * sizeof(float));
//	cudaMalloc((void**)&d_b, N * sizeof(float));
//	cudaMalloc((void**)&d_c, N * sizeof(float));
//
//	
//	cudaMemcpy(d_a, a, N * sizeof(float), cudaMemcpyHostToDevice);
//	cudaMemcpy(d_b, b, N * sizeof(float), cudaMemcpyHostToDevice);
//
//	int threadsPerBlock = 4;
//	int blocks = (N + threadsPerBlock - 1) / threadsPerBlock;
//
//	add_kernel<<< blocks, threadsPerBlock >>> (
//		d_a, d_b, d_c, N
//		);
//	cudaDeviceSynchronize();
//
//	cudaMemcpy(c, d_c, N * sizeof(float), cudaMemcpyDeviceToHost);
//	//cudaMemcpy(d_c, c, N * sizeof(float), cudaMemcpyHostToDevice);
//
//	
//	for (int i = 0; i < N; i++) {
//		std::cout << c[i] << '\n';
//	}
//
//	cudaFree(d_a);
//	cudaFree(d_b);
//	cudaFree(d_c);
//}