# Unix Shell Steps

## Done
- [x] Input loop
- [x] `exit`
- [x] `pwd`
- [x] Basic `ls`
- [x] Basic `cd`

## 1. Fix first
- [x] `cd` with no argument goes to `$HOME` (currently crashes)
- [ ] Empty line shows the prompt again instead of an error
- [ ] `ls` returns early if `opendir` fails
- [ ] Detect input that is too long by checking for a missing `\n` (the `sizeof` check is never true)
- [ ] Remove debug prints (`token:`, `Command:`, `argc`)

## 2. Core shell
- [ ] Print a prompt, such as `myshell:/current/dir$ `
- [ ] Parse input into an `args[]` array ending in `NULL`
- [ ] Run any program with `fork()`, `execvp()` and `waitpid()`
- [ ] Print `command not found` when `execvp` fails, then exit the child
- [ ] Replace the custom `ls` with the system one

## 3. Built-ins
- [ ] `cd ~` and `cd -`
- [ ] `exit [code]`
- [ ] `echo`
- [ ] `export` and `unset`
- [ ] `help`
- [ ] `history`

## 4. Redirection and pipes
- [ ] Output to a file: `>`
- [ ] Append to a file: `>>`
- [ ] Input from a file: `<`
- [ ] Single pipe: `ls | wc`
- [ ] Multiple pipes: `a | b | c`

## 5. Signals and background jobs
- [ ] Ctrl+C stops the running command, not the shell
- [ ] Run in the background with `&`
- [ ] Clean up finished background children

## 6. Nice to have
- [ ] Quotes: `echo "hello world"`
- [ ] Variables: `$HOME`, `$?`
- [ ] `;`, `&&` and `||`
- [ ] Wildcards: `*.c`
- [ ] Arrow-key history and tab completion with `readline`

## Repo cleanup
- [ ] Add a `.gitignore` for `*.o` and `main`
- [ ] Stop tracking built files with `git rm --cached`
