
/* ==== FUN_00472230 @ 00472230 ==== 
 * signature: undefined __cdecl FUN_00472230(char * param_1, byte * param_2)
 * body: 00472230-00472271
 */

void __cdecl FUN_00472230(char *param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  char *local_20;
  int local_1c;
  char *local_18;
  undefined4 local_14;
  
  uVar2 = 0xffffffff;
  local_18 = param_1;
  local_20 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  local_1c = ~uVar2 - 1;
  local_14 = 0x49;
  FUN_00476e60((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  return;
}


