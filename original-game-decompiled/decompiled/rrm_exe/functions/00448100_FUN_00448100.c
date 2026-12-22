
/* ==== FUN_00448100 @ 00448100 ==== 
 * signature: undefined __fastcall FUN_00448100(undefined1 * param_1)
 * body: 00448100-004481b1
 */

void __fastcall FUN_00448100(undefined1 *param_1)

{
  FUN_004262e6((byte *)s_FX__s__d____Enter_CBrowserDocume_00474218);
  if (param_1[0x2d] != '\0') {
    FUN_004262e6((byte *)s_FX__s__d____ReloadButtons___004741f8);
    FUN_00447360(param_1);
    FUN_004262e6((byte *)s_FX__s__d____ReloadImages___004741dc);
    FUN_004476f0(param_1);
    FUN_004262e6((byte *)s_FX__s__d____ReloadParagraphs___004741bc);
    FUN_00447a80(param_1);
    FUN_004262e6((byte *)s_FX__s__d____ReloadLinks___004741a0);
    FUN_00447e80(param_1);
  }
  FUN_004262e6((byte *)s_FX__s__d____Leave_CBrowserDocume_00474168);
  return;
}


