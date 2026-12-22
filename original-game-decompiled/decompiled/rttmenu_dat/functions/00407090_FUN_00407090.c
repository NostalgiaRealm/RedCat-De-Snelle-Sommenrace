
/* ==== FUN_00407090 @ 00407090 ==== 
 * signature: int __cdecl FUN_00407090(UINT param_1, undefined * param_2, undefined4 param_3)
 * body: 00407090-0040710e
 */

int __cdecl FUN_00407090(UINT param_1,undefined *param_2,undefined4 param_3)

{
  DWORD DVar1;
  UINT UVar2;
  int iVar3;
  undefined4 uVar4;
  CHAR local_78 [108];
  int local_c;
  CHAR *local_8;
  
  uVar4 = 0x68;
  local_8 = local_78;
  local_c = 0;
  DVar1 = GetLogicalDriveStringsA(0x68,local_78);
  if (DVar1 != 0) {
    for (; *local_8 != '\0'; local_8 = local_8 + iVar3 + 1) {
      UVar2 = GetDriveTypeA(local_8);
      if (UVar2 == param_1) {
        iVar3 = (*(code *)param_2)(local_8,param_3,uVar4);
        if (iVar3 == 0) {
          return local_c;
        }
        local_c = local_c + 1;
      }
      iVar3 = lstrlenA(local_8);
    }
  }
  return local_c;
}


