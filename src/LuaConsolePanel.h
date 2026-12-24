// LuaScript macOS port — docked console panel (Windows: ConsoleDialog).
#pragma once
#import <Cocoa/Cocoa.h>
#include "NppExtensionAPI.h"

/// Create (once) and return the console container view. `nppData` for host
/// calls; `api` receives the sink + console panes.
NSView *luaConsoleCreate(const NppData *nppData, NppExtensionAPI *api);
/// The LuaConsoleSink bound to the panel (valid after luaConsoleCreate).
LuaConsoleSink *luaConsoleSink(void);
/// Print the Windows-parity startup banner (LUA_COPYRIGHT) once.
void luaConsoleBanner(void);
/// Called whenever the panel's effective visibility changes (host hide/show,
/// close button, dock/undock). Windows parity for DMN_CLOSE checkmark sync.
void luaConsoleSetVisibilityCallback(void (^cb)(bool visible));
/// Move keyboard focus into the console's input line (no-op if not shown).
void luaConsoleFocusInput(void);
/// Space-joined Sci+Npp constant names (for keyword styling of startup.lua).
/// Safe before the panel exists — instantiates the console logic on demand.
const char *luaConsoleGlobalConstants(void);
/// Restyle both panes from the host's current editor theme (light/dark).
/// Call after creation and on NPPN_WORDSTYLESUPDATED / NPPN_DARKMODECHANGED.
void luaConsoleApplyTheme(const NppData *nppData);
