# AI: C Preprocessor Co-Pilot

## 1. Overview

This task demonstrates how AI can assist with C preprocessor safety inspection and conditional code generation.

The selected scenario is Scenario B: Conditional Debug Logging.

## 2. Objectives

- Identify common safety problems in C macros.
- Use AI to inspect unsafe macro definitions.
- Generate robust conditional compilation code.
- Apply safe macro expansion techniques.

## 3. Files Included

| File | Description |
|---|---|
| flawed_debug_macro.c | Original unsafe debug logging macro. |
| debug_log.h | Improved conditional debugging header. |
| debug_example.c | Example demonstrating the generated macro. |

## 4. Problems Identified

- Dangling-else problems.
- Unsafe statement expansion.
- Potential format-string vulnerabilities.
- Lack of proper conditional compilation.

## 5. Improvements

- ENABLE_DEBUG conditional compilation.
- Include guards.
- The do-while(0) safety pattern.
- Variadic logging support.
- Automatic filename, line number, and function information.
- No argument evaluation when debugging is disabled.

## 6. AI Tool Used

ChatGPT was used as a Senior C Developer and Macro Safety Inspector, and as a Conditional Code Generator.

The AI prompts and responses are documented in the assignment document.

## 7. Testing

Enable debugging:

```bash
gcc -std=c99 -Wall -Wextra -DENABLE_DEBUG debug_example.c -o debug_on
./debug_on
```

Disable debugging:

```bash
gcc -std=c99 -Wall -Wextra debug_example.c -o debug_off
./debug_off
```

## 8. Conclusion

This task demonstrates how AI can improve C programming practices by identifying unsafe macros and generating reusable conditional debugging structures.
