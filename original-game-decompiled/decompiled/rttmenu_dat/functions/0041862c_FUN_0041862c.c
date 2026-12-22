
/* ==== FUN_0041862c @ 0041862c ==== 
 * signature: undefined __cdecl FUN_0041862c(int param_1, int param_2, int param_3, int param_4, byte * param_5)
 * body: 0041862c-004187e2
 */

void __cdecl FUN_0041862c(int param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  size_t sVar1;
  size_t local_20c;
  undefined4 local_208;
  byte local_204 [512];
  
  FUN_00440066(local_204,0x200,param_5,(undefined4 *)&stack0x00000018);
  sVar1 = _strlen((char *)local_204);
  while ((local_20c = sVar1 - 1, 0 < (int)local_20c &&
         ((((local_204[sVar1 - 1] == 0x20 || (local_204[sVar1 - 1] == 0)) ||
           (local_204[sVar1 - 1] == 10)) || (local_204[sVar1 - 1] == 9))))) {
    local_204[sVar1 - 1] = 0;
    sVar1 = local_20c;
  }
  sVar1 = _strlen((char *)local_204);
  local_20c = FUN_00426000((char *)local_204,sVar1);
  while ((param_4 <= (int)local_20c && (4 < (int)local_20c))) {
    local_208 = _strlen((char *)local_204);
    local_204[local_208 - 1] = 0;
    local_204[local_208 - 2] = 0x2e;
    local_204[local_208 - 3] = 0x2e;
    local_204[local_208 - 4] = 0x2e;
    sVar1 = _strlen((char *)local_204);
    local_20c = FUN_00426000((char *)local_204,sVar1);
  }
  FUN_004257c0(param_1,param_2 + (int)(param_4 - local_20c) / 2,param_3,local_204);
  return;
}


