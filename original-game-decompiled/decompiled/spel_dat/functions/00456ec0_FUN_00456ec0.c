
/* ==== FUN_00456ec0 @ 00456ec0 ==== 
 * signature: undefined __cdecl FUN_00456ec0(undefined1 * param_1)
 * body: 00456ec0-00456f45
 */

void __cdecl FUN_00456ec0(undefined1 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int local_4;
  
  bVar1 = false;
  local_4 = -1;
  do {
    iVar2 = FUN_00456fe0();
    if (iVar2 < 3) {
      if ((iVar2 == 2) || (iVar2 == 0)) {
        FUN_00456f50(5,s_click4_wav_004be244);
        bVar1 = true;
        *param_1 = 1;
      }
      else if (iVar2 == 1) goto LAB_00456f0f;
    }
    else {
      if (iVar2 == 3) {
LAB_00456f0f:
        pcVar4 = s_click4_wav_004be250;
      }
      else {
        if (iVar2 != 10000) goto LAB_00456f23;
        pcVar4 = s_click4_wav_004be238;
      }
      FUN_00456f50(8,pcVar4);
      bVar1 = true;
      *param_1 = 0;
    }
LAB_00456f23:
    uVar3 = FUN_00454ac0();
    if ((char)uVar3 != '\0') {
      FUN_004569c0(&local_4);
      FUN_004837c0();
    }
    if (bVar1) {
      return;
    }
  } while( true );
}


