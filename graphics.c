// Define canvas dimensions
#define WIDTH 600
#define HEIGHT 400

// Create a 1D pixel buffer (4 bytes per pixel: RGBA)
unsigned char pixel_buffer[WIDTH * HEIGHT * 4];

// Expose the buffer pointer to JavaScript
unsigned char* get_buffer_pointer() {
    return pixel_buffer;
}

// Generate a gradient pattern in the buffer
void generate_gradient() {
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            int index = (y * WIDTH + x) * 4;

            pixel_buffer[index + 0] = (x * 255) / WIDTH;  // Red channel
            pixel_buffer[index + 1] = 0;                  // Green channel
            pixel_buffer[index + 2] = (y * 255) / HEIGHT; // Blue channel
            pixel_buffer[index + 3] = 255;                // Alpha channel (opaque)
        }
    }
}