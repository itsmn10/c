import vertexai
from vertexai.preview.vision_models import ImageGenerationModel

def generate_image(prompt):
    # Initialize Vertex AI with your project details
    # vertexai.init(project="YOUR_PROJECT_ID", location="us-central1")

    # Load the specific Imagen model version
    model = ImageGenerationModel.from_pretrained("imagen-3.0-generate-002")

    print(f"Generating image for: {prompt}...")

    # Generate the image based on the prompt
    images = model.generate_images(
        prompt=prompt,
        # Optional: number of images to generate
        number_of_images=1,
        language="en",
        aspect_ratio="1:1"
    )

    # Save the first generated image to the local directory
    if images:
        images[0].save(location="image.jpeg", include_generation_parameters=False)
        print("Success! Image saved as image.jpeg")
    else:
        print("No image was generated.")

if __name__ == "__main__":
    # The specific prompt for your challenge
    user_prompt = "Create an image of a cricket ground in the heart of Los Angeles"
    generate_image(user_prompt)