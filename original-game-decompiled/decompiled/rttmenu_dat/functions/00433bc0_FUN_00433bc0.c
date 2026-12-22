
/* ==== FUN_00433bc0 @ 00433bc0 ==== 
 * signature: undefined __fastcall FUN_00433bc0(undefined1 * param_1)
 * body: 00433bc0-00433c71
 */

void __fastcall FUN_00433bc0(undefined1 *param_1)

{
  FUN_00423b10((byte *)s_FX__s__d____Enter_CBrowserDocume_00468b4c);
  if (param_1[0x2d] != '\0') {
    FUN_00423b10((byte *)s_FX__s__d____ReloadButtons___00468b2c);
    FUN_00432e20(param_1);
    FUN_00423b10((byte *)s_FX__s__d____ReloadImages___00468b10);
    FUN_004331b0(param_1);
    FUN_00423b10((byte *)s_FX__s__d____ReloadParagraphs___00468af0);
    FUN_00433540(param_1);
    FUN_00423b10((byte *)s_FX__s__d____ReloadLinks___00468ad4);
    FUN_00433940(param_1);
  }
  FUN_00423b10((byte *)s_FX__s__d____Leave_CBrowserDocume_00468a9c);
  return;
}


