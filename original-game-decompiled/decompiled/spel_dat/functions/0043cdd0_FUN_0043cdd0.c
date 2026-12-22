
/* ==== FUN_0043cdd0 @ 0043cdd0 ==== 
 * signature: undefined __stdcall FUN_0043cdd0(void)
 * body: 0043cdd0-0043cfe1
 */

void FUN_0043cdd0(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  void *this;
  undefined *puVar5;
  undefined1 *puVar6;
  int local_3c;
  undefined4 *local_38;
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d970;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043cba0();
  iVar3 = FUN_0043dc40();
  FUN_0043de50(iVar3);
  FUN_00483530((byte *)s____counting_paths_004b74c8);
  puVar4 = &DAT_00504790;
  do {
    *puVar4 = 0;
    puVar4 = puVar4 + 10;
  } while ((int)puVar4 < 0x504920);
  FUN_00483530((byte *)s____inactivate_them_004b74dc);
  local_3c = 0;
  if (0 < DAT_00508a20) {
    local_38 = &DAT_00504928;
    do {
      iVar3 = FUN_0043cb70(local_3c);
      (&DAT_00504c58)[iVar3 * 0xd0] = 0;
      local_38[0xcd] = 0xffffffff;
      puVar6 = (undefined1 *)*local_38;
      bVar2 = FUN_0043e560(puVar6);
      if (bVar2) {
        this = (void *)FUN_0043dc40();
        puVar5 = FUN_0043dcb0(this,(int)puVar6);
        local_34[0] = *puVar5;
        FUN_0040b210(local_34,'\0');
        FUN_0042b7e0(local_34,puVar5,0,0xffffffff);
        local_24[0] = puVar5[0x10];
        local_4 = 0;
        FUN_0040b210(local_24,'\0');
        FUN_0042b7e0(local_24,puVar5 + 0x10,0,0xffffffff);
        local_14 = *(undefined4 *)(puVar5 + 0x20);
        local_10 = *(undefined4 *)(puVar5 + 0x24);
        local_4 = 1;
        FUN_00483530((byte *)s___pathtype__d___s___s__is_dynami_004b74f0);
        local_4 = 0xffffffff;
        if (local_20 != 0) {
          cVar1 = *(char *)(local_20 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0048f970((char *)(local_20 + -1));
          }
          else {
            *(char *)(local_20 + -1) = cVar1 + -1;
          }
        }
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        if (local_30 != 0) {
          cVar1 = *(char *)(local_30 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0048f970((LPVOID)(local_30 + -1));
          }
          else {
            *(char *)(local_30 + -1) = cVar1 + -1;
          }
        }
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        FUN_0043e690();
      }
      else if (*(code **)(&DAT_004b7268 + (int)puVar6 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_004b7268 + (int)puVar6 * 0x14))(local_3c);
      }
      local_3c = local_3c + 1;
      local_38 = local_38 + 0xd0;
    } while (local_3c < DAT_00508a20);
  }
  FUN_00483530((byte *)s____done_initializing_3d_paths_004b7514);
  ExceptionList = local_c;
  return;
}


