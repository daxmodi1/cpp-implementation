# C++ file headers

Use Doxygen tags in the order `@file`, `@brief`, `@author` for new C++
source and header files. Preserve existing author credits and line endings.
Use only known author information.

# AI-assisted changes

When AI assistance contributes to a change, add an `Assisted-by` trailer to the
commit message by default, using the exact AI tool or model identifier
available in your environment. For example:

```text
Assisted-by: claude-opus-5.5
```

Do not guess a model name. If the exact model is unavailable, use the AI
product or tool name. The trailer is optional; omit or remove it if the user
asks. Do not add it to commits without AI assistance.
