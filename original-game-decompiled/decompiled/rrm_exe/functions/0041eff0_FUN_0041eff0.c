
/* ==== FUN_0041eff0 @ 0041eff0 ==== 
 * signature: undefined4 * __thiscall FUN_0041eff0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0041eff0-0041f379
 */

/* WARNING: Removing unreachable block (ram,0x0041f15e) */

undefined4 * __thiscall FUN_0041eff0(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 local_94;
  undefined4 uStack_8c;
  undefined4 local_78;
  undefined4 local_74 [2];
  undefined2 local_6c;
  undefined2 uStack_6a;
  undefined4 local_64;
  undefined2 local_5c;
  undefined2 uStack_5a;
  undefined4 local_54;
  int *local_50;
  undefined1 auStack_38 [4];
  void *pvStack_34;
  undefined1 uStack_2c;
  undefined4 *puStack_24;
  int *apiStack_20 [5];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00459d0f;
  pvStack_c = ExceptionList;
  local_74[0] = 0;
  local_78 = 0;
  _local_5c = CONCAT22(uStack_5a,3);
  local_54 = param_2;
  _local_6c = CONCAT22(uStack_6a,3);
  local_64 = 0;
  uStack_8c = &local_78;
  local_4 = 3;
  local_94 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)((int)this + 4) + 0x2c))();
  if (local_50 == (int *)0x0) {
    FUN_004262e6((byte *)s__s__d____No_dispatch_interface_00467448);
    puVar1 = FUN_004499f0(local_74,*(undefined4 *)((int)this + 0x10),(int *)0x0);
    uStack_2c = 4;
    FUN_0041f3e0(puStack_24,(int)puVar1);
    uStack_2c = 5;
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = puVar1 + 0xf;
    }
    FUN_0041f460(puStack_24 + 0xf,piVar2);
    *puStack_24 = &PTR_FUN_0045bb9c;
    uStack_2c = 6;
    FUN_0044b660((int *)(-(uint)(&stack0x00000000 != (undefined1 *)0x74) & (uint)auStack_38));
    uStack_2c = 3;
    FUN_00445770(local_74);
    VariantClear((VARIANTARG *)&stack0xffffff6c);
    VariantClear((VARIANTARG *)&stack0xffffff7c);
  }
  else {
    apiStack_20[0] = (int *)0x0;
    (**(code **)*local_50)(local_50,&DAT_0045bc50);
    uStack_2c = 7;
    if (apiStack_20[0] == (int *)0x0) {
      FUN_004262e6((byte *)s__s__d____No_IHTMLElement_interfa_00467424);
      puVar1 = FUN_004499f0(local_74,*(undefined4 *)((int)this + 0x10),(int *)0x0);
      uStack_2c = 8;
      FUN_0041f3e0(puStack_24,(int)puVar1);
      uStack_2c = 9;
      if (puVar1 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = puVar1 + 0xf;
      }
      FUN_0041f460(puStack_24 + 0xf,piVar2);
      *puStack_24 = &PTR_FUN_0045bb9c;
      uStack_2c = 10;
      FUN_0044b660((int *)(-(uint)(&stack0x00000000 != (undefined1 *)0x74) & (uint)auStack_38));
      uStack_2c = 7;
      FUN_00445770(local_74);
      uStack_2c = 3;
      if (apiStack_20[0] != (int *)0x0) {
        (**(code **)(*apiStack_20[0] + 8))();
      }
      VariantClear((VARIANTARG *)&stack0xffffff6c);
      VariantClear((VARIANTARG *)&stack0xffffff7c);
      uStack_2c = 0;
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 8))();
      }
    }
    else {
      piVar2 = (int *)FUN_00443910(apiStack_20);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      puVar1 = FUN_004499f0(local_74,*(undefined4 *)((int)this + 0x10),piVar2);
      uStack_2c = 0xb;
      FUN_0041f3e0(puStack_24,(int)puVar1);
      uStack_2c = 0xc;
      if (puVar1 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = puVar1 + 0xf;
      }
      FUN_0041f460(puStack_24 + 0xf,piVar2);
      *puStack_24 = &PTR_FUN_0045bb9c;
      uStack_2c = 0xd;
      piVar2 = *(int **)(-(uint)(&stack0x00000000 != (undefined1 *)0x74) & (uint)auStack_38);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
      uStack_2c = 7;
      FUN_00445770(local_74);
      uStack_2c = 3;
      if (apiStack_20[0] != (int *)0x0) {
        (**(code **)(*apiStack_20[0] + 8))();
      }
      VariantClear((VARIANTARG *)&stack0xffffff6c);
      VariantClear((VARIANTARG *)&stack0xffffff7c);
      uStack_2c = 0;
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 8))();
      }
    }
  }
  ExceptionList = pvStack_34;
  return puStack_24;
}


