from openai import OpenAI

client = OpenAI()

user_prompt = input("Prompt:")
system_prompt = "Limit your answer to 1 sentence."

response = client.responses.create(
    input = user_prompt,
    model="gpt-5"
)

print(response.out)


