<p align="center"><img src="screenshots/logo.png" alt="OpenAI Codex CLI 2026 logo" width="96"></p>
<h1 align="center">OpenAI Codex CLI 2026</h1>
<p align="center">OpenAI's coding agent for the terminal: reads the repo, edits files and runs commands under an approval and sandbox policy</p>
<p align="center"><b>OpenAI Codex CLI 2026 0.180.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL--2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.180.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_codex-cli-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Codex CLI is OpenAI's coding agent that runs on your own machine instead of in a browser tab. Version 0.180.0, tagged on 23 December 2026, is a Rust binary that installs as codex: you start it inside a project folder, describe the change you want, and it reads files, searches the tree, runs shell commands and writes the edit back. Sign-in works with a ChatGPT plan (Plus, Pro, Business, Edu or Enterprise) or an API key and the source is on GitHub.

The agent loop is what separates it from a chat window. Codex plans a step, calls a tool, looks at the output and carries on until the task is finished or it needs your approval. The default policy asks before it edits a file or runs a command, and the sandbox decides what a command is allowed to touch on disk. A workspace-write session now falls back to automatic approval review, and you can force a read-only sandbox for anything you want to keep your hands off. An AGENTS.md at the repository root carries build commands, conventions and review rules into the prompt.

This page covers the Windows setup: the two install paths, sign-in, the interactive interface, codex exec for scripted runs, review mode, MCP servers and the config file. The first screenshot comes from the project's own repository; the other two are captures of the 0.180.0 build in a local terminal.

## Screenshots

![Codex CLI session in a terminal showing a prefix search request and the edited index.py](screenshots/codex-cli-2026-2.jpg)

![Codex CLI 0.180.0 after a retry request, with the uploader diff and the pytest summary on screen](screenshots/codex-cli-2026-1.jpg)

![Codex CLI first-run sign-in screen with ChatGPT, device code and API key options](screenshots/codex-cli-2026-3.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_codex-cli-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Interactive agent loop:** A full-screen terminal interface where each tool call is printed as it happens, so you can read the plan, stop a run mid-turn or send a correction while the agent works.
- **Approvals and sandbox:** Per-action approval prompts sit on top of a filesystem sandbox. Workspace-write sessions now default to automatic approval review, and read-only or full-access modes are one flag away.
- **Edits as patches:** File changes arrive as a patch you can inspect before accepting, and the turn ends with a summary of what changed rather than a wall of prose.
- **AGENTS.md project rules:** A markdown file at the repo root, or in a subfolder, loads into context with build commands, style rules and review checklist items you would otherwise retype every session.
- **codex exec for scripts:** Non-interactive mode for CI and batch jobs. Version 0.180.0 adds --effort, --verbosity and --reasoning-summary, plus service tier and web search controls on local runs.
- **codex review:** Reviews the working tree or a branch without opening the interface. It takes the same effort and reasoning flags as exec.
- **MCP servers:** Connect Model Context Protocol servers with codex mcp, and the tools they expose show up alongside the built-in shell and patch tools. Long-running MCP tasks now report progress live in the TUI.
- **Sessions, resume and fork:** Every session is stored locally. codex resume continues one by name or ID, fork branches it, and codex agents opens a picker across all of them, including while a turn is still running.
- **IDE and desktop companions:** The same agent ships as an extension for VS Code, Cursor and Windsurf, and as a desktop app launched with codex app for people who prefer a window to a terminal.

## What's new in 0.180.0

- **Interactive agent loop**
- **Approvals and sandbox**
- **Edits as patches**
- **AGENTS.md project rules**

## How to install

1. Install from PowerShell with the signed script: irm https://chatgpt.com/codex/install.ps1 | iex. The npm route, npm install -g @openai/codex, does the same job if you already run Node.
2. Open a new terminal and run codex. On first start you pick a sign-in method: ChatGPT account, device code, or an API key.
3. Change into your project and start codex again. The header shows the folder and the model, and the footer shows the active sandbox and approval policy.
4. Type the task in plain language. Codex prints a short plan, asks before touching a file or running a command, and applies the change as a patch.
5. Use /model to switch models, /fork to branch a session, and Esc to interrupt a run. codex doctor checks config, auth and sandbox health if something looks off.
6. For unattended work, call codex exec with a prompt and redirect the output; set the sandbox and approval policy in %USERPROFILE%\.codex\config.toml so scripted runs never wait on a prompt.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 22H2 or newer, x64 | Windows 11 24H2 or 25H2, x64 |
| Installer | PowerShell install script or npm | PowerShell script, no Node needed |
| Node.js | Only for the npm install path, Node 20 LTS or newer | Node 22 LTS |
| Account | ChatGPT Plus, Pro, Business, Edu or Enterprise plan, or an OpenAI API key | ChatGPT plan |
| Memory | 4 GB free | 8 GB free on a busy repo |
| Disk Space | Around 200 MB for the binary and session data | 1 GB for session history and worktrees |
| Terminal | Windows Terminal or PowerShell 7 | Windows Terminal with PowerShell 7 |
| Git | Optional, recommended for diffs and codex review | Git for Windows 2.50 or newer |

## Compatibility

- Windows 10 22H2 and later, Windows 11 24H2 and 25H2, x64
- Windows Terminal, PowerShell 7 and cmd all work as the host terminal
- ChatGPT Plus, Pro, Business, Edu and Enterprise plans, or an OpenAI API key
- MCP servers over stdio or HTTP, including the long-running task mode added in 0.180.0
- Git repositories for review and worktrees; plain folders work for edits
- Session data and config stay under %USERPROFILE%\.codex on the local machine

## FAQ

<details>
<summary>Is Codex CLI free?</summary>

The CLI itself is open source under Apache-2.0, but usage needs either a ChatGPT plan that includes Codex or an OpenAI API key billed per token. There is no free tier of the model itself.

</details>

<details>
<summary>Do I need Node.js on Windows?</summary>

No. The PowerShell install script downloads a standalone binary. Node 20 or newer is only needed if you install with npm.

</details>

<details>
<summary>How is this different from GitHub Copilot or Claude Code?</summary>

Same shape, different model and policy defaults. Codex runs OpenAI models, keeps its config in %USERPROFILE%\.codex and leans on the sandbox plus approval review pair for command safety.

</details>

<details>
<summary>Can it run commands without asking?</summary>

Yes, if you configure it to. The default asks before edits and shell calls, and the approval policy and sandbox mode in config.toml can be tightened or relaxed per project, or overridden per run.

</details>

<details>
<summary>What does codex exec add?</summary>

A non-interactive path for scripts and CI. You pass the prompt as an argument, get the transcript on stdout, and 0.180.0 adds effort, verbosity and reasoning-summary flags to control the run.

</details>

<details>
<summary>Where are sessions and settings stored?</summary>

Under %USERPROFILE%\.codex: config.toml for settings, plus session records you can list with codex resume or codex agents. Delete the folder to reset everything.

</details>

<details>
<summary>Where can I download OpenAI Codex CLI 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the OpenAI Codex CLI 2026 0.180.0 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: codex cli 2026 free download, codex cli 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_codex-cli-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: codex cli 2026 · codex cli 2026 free download · codex cli 2026 full version · codex cli 2026 offline installer · codex cli 2026 windows 11 · codex cli 2026 windows 10 · codex cli 2026 setup · codex cli 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MPL-2.0 License. Copyright (c) 2026 Alexey Petrov.
