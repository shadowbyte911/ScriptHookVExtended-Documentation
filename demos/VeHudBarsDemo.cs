// Requires downloading ScriptHookVExtended: https://www.gta5-mods.com/tools/scripthookvextended
// Check the documentation for more information about the native functions used in this example:
// https://shadowbyte911.github.io/ScriptHookVExtended-Documentation/
using System;
using System.Windows.Forms;
using GTA;
using GTA.Native;
using GTA.UI;

public class VeHudBarsDemo : Script
{
    private const ulong VE_CORE_IS_READY = 0x955C2697E9FB1C2CUL;
    private const ulong VE_NATIVE_HUD_BARS = 0x7394D5592E328B41UL;

    private bool _ready;
    private bool _barsVisible = true;
    private bool _toggleRequested;

    public VeHudBarsDemo()
    {
        Tick += OnTick;
        KeyDown += OnKeyDown;
    }

    private void OnKeyDown(object sender, KeyEventArgs e)
    {
        if (e.KeyCode == Keys.F11)
            _toggleRequested = true;
    }

    private void OnTick(object sender, EventArgs e)
    {
        if (!_ready)
        {
            _ready = Function.Call<int>((Hash)VE_CORE_IS_READY) == 1;
            if (!_ready) return;
        }

        if (_toggleRequested)
        {
            _toggleRequested = false;
            _barsVisible = !_barsVisible;
            Function.Call<int>((Hash)VE_NATIVE_HUD_BARS, _barsVisible ? 1 : 0);
            GTA.UI.Screen.ShowSubtitle(_barsVisible ? "Bars visible" : "Bars hidden", 2000);
        }
    }
}
