
/* ==== FUN_00409610 @ 00409610 ==== 
 * signature: undefined4 __cdecl FUN_00409610(undefined4 param_1, LPSTR param_2, int param_3, undefined4 * param_4)
 * body: 00409610-004096ea
 */

undefined4 __cdecl FUN_00409610(undefined4 param_1,LPSTR param_2,int param_3,undefined4 *param_4)

{
  size_t sVar1;
  LPCSTR lpString2;
  byte *pbVar2;
  undefined4 uVar3;
  void *this;
  CHAR local_10c [8];
  byte local_104 [256];
  
  FUN_0043f2ae(local_10c,(byte *)s_slot_d_00455790);
  FUN_0042bf60(s_settings_00455798,local_10c,(LPSTR)local_104,0xff);
  sVar1 = _strlen((char *)local_104);
  if (sVar1 == 0) {
    uVar3 = 0;
  }
  else {
    lpString2 = (LPCSTR)FUN_0043ffca(local_104,PTR_DAT_00455734);
    if (lpString2 == (LPCSTR)0x0) {
      uVar3 = 0;
    }
    else {
      lstrcpynA(param_2,lpString2,param_3);
      pbVar2 = (byte *)FUN_0043ffca((byte *)0x0,PTR_DAT_00455734);
      if (pbVar2 == (byte *)0x0) {
        *param_4 = 5;
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0043fa82(this,pbVar2);
        *param_4 = uVar3;
      }
      uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return uVar3;
}


