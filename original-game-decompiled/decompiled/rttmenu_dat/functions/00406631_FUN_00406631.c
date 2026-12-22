
/* ==== FUN_00406631 @ 00406631 ==== 
 * signature: uint __cdecl FUN_00406631(uint param_1, char * param_2, undefined4 param_3)
 * body: 00406631-00406675
 */

uint __cdecl FUN_00406631(uint param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = __strcmpi(param_2,PTR_s_Einstein_00454a28);
  if (iVar1 == 0) {
    uVar2 = FUN_00406676(param_1);
  }
  else {
    iVar1 = FUN_0043de90(param_1,param_2,param_3);
    uVar2 = (uint)(iVar1 == 1);
  }
  return uVar2;
}


