#include "cuda_runtime.h"
#include "device_launch_parameters.h"
#include<iostream>
#include <stdio.h>

__global__ void add_kernel(int* input, int* output, int N) {
	int i = blockIdx.x * blockDim.x + threadIdx.x;
	if (i < N) {

			if (input[i] >= 128) {
				output[i] = 255;
			}
			else {
				output[i] = 0;
			}
		
	}


}

int main() {
	const int N = 6;
	int input[N] = { 20,80,140,200,50,255 };
	int output[N];

	int* d_input;
	int* d_output;

	cudaMalloc((void**)&d_input, N * sizeof(int));
	cudaMalloc((void**)&d_output, N * sizeof(int));


	cudaMemcpy(d_input, input, N * sizeof(int), cudaMemcpyHostToDevice);
	
	int threads = 4;
	int blocks = (N + threads - 1) / threads;
	add_kernel << <blocks, threads>> > (
		d_input, d_output, N
		);

	cudaMemcpy(output, d_output, N * sizeof(int), cudaMemcpyDeviceToHost);
	for (int i = 0; i < N; i++) {
		std::cout << output[i] << '\n';
	}

	cudaFree(d_input);
	cudaFree(d_output);

}