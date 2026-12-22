
/* ==== FUN_0044dab4 @ 0044dab4 ==== 
 * signature: undefined __fastcall FUN_0044dab4(int param_1)
 * body: 0044dab4-0044e024
 */

void __fastcall FUN_0044dab4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 local_604 [16];
  undefined4 local_5c4 [16];
  undefined4 local_584 [16];
  undefined4 local_544 [16];
  undefined4 local_504 [16];
  undefined4 local_4c4 [16];
  undefined4 local_484 [16];
  undefined4 local_444 [16];
  undefined4 local_404 [16];
  undefined4 local_3c4 [16];
  undefined4 local_384 [16];
  undefined4 local_344 [16];
  undefined4 local_304 [16];
  undefined4 local_2c4 [16];
  undefined4 local_284 [16];
  undefined4 local_244 [16];
  undefined4 local_204 [16];
  undefined4 local_1c4 [16];
  undefined4 local_184 [16];
  undefined4 local_144 [16];
  undefined4 local_104 [16];
  undefined4 local_c4 [16];
  undefined4 local_84 [16];
  undefined4 local_44 [16];
  
  puVar1 = &DAT_00505518;
  puVar4 = (undefined4 *)(param_1 + 0x10);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  if (DAT_00495bec == 0) {
    if (*(float *)(param_1 + 0x7c) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f8c6(local_44,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_84,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (*(float *)(param_1 + 0x74) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f782(local_c4,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_104,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (*(float *)(param_1 + 0x78) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f824(local_144,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_184,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else if (DAT_00495bec == 1) {
    if (*(float *)(param_1 + 0x7c) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f8c6(local_1c4,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_204,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (*(float *)(param_1 + 0x78) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f824(local_244,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_284,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (*(float *)(param_1 + 0x74) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f782(local_2c4,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_304,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else if (DAT_00495bec == 2) {
    if (*(float *)(param_1 + 0x74) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f782(local_344,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_384,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (*(float *)(param_1 + 0x78) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f824(local_3c4,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_404,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (*(float *)(param_1 + 0x7c) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f8c6(local_444,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_484,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else {
    if (*(float *)(param_1 + 0x74) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f782(local_4c4,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_504,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (*(float *)(param_1 + 0x78) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f824(local_544,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_584,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if (*(float *)(param_1 + 0x7c) != 0.0) {
      pvVar3 = (void *)(param_1 + 0x10);
      lVar5 = __ftol();
      puVar1 = FUN_0044f8c6(local_5c4,(uint)lVar5);
      puVar1 = FUN_0044fd2d(local_604,puVar1,pvVar3);
      puVar4 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  puVar1 = (undefined4 *)FUN_0044e5c0((void *)(param_1 + 0x10),3,0);
  *puVar1 = *(undefined4 *)(param_1 + 0x50);
  puVar1 = (undefined4 *)FUN_0044e5c0((void *)(param_1 + 0x10),3,1);
  *puVar1 = *(undefined4 *)(param_1 + 0x54);
  puVar1 = (undefined4 *)FUN_0044e5c0((void *)(param_1 + 0x10),3,2);
  *puVar1 = *(undefined4 *)(param_1 + 0x58);
  FUN_004504ff((void *)(param_1 + 0x10),*(float *)(param_1 + 0x80),*(float *)(param_1 + 0x84),
               *(float *)(param_1 + 0x88));
  return;
}


