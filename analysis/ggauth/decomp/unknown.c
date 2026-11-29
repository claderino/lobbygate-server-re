// #### module: unknown   (729 functions) ####

// ===== sub_01000  FUN_180001000  size=1092 =====

void FUN_180001000(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2 ^ *param_1;
  uVar2 = (param_1[(ulonglong)(byte)(uVar3 >> 0x10) + 0x112] +
           param_1[(ulonglong)(uVar3 >> 0x18) + 0x12] ^
          param_1[((ulonglong)(uVar3 >> 8) & 0xff) + 0x212]) +
          param_1[(ulonglong)(uVar3 & 0xff) + 0x312] ^ param_1[1] ^ *param_3;
  uVar3 = uVar3 ^ (param_1[(ulonglong)(byte)(uVar2 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar2 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar2 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar2 & 0xff) + 0x312] ^ param_1[2];
  uVar2 = uVar2 ^ (param_1[(ulonglong)(byte)(uVar3 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar3 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar3 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar3 & 0xff) + 0x312] ^ param_1[3];
  uVar3 = uVar3 ^ (param_1[(ulonglong)(byte)(uVar2 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar2 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar2 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar2 & 0xff) + 0x312] ^ param_1[4];
  uVar2 = uVar2 ^ (param_1[(ulonglong)(byte)(uVar3 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar3 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar3 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar3 & 0xff) + 0x312] ^ param_1[5];
  uVar3 = uVar3 ^ (param_1[(ulonglong)(byte)(uVar2 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar2 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar2 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar2 & 0xff) + 0x312] ^ param_1[6];
  uVar2 = uVar2 ^ (param_1[(ulonglong)(byte)(uVar3 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar3 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar3 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar3 & 0xff) + 0x312] ^ param_1[7];
  uVar3 = uVar3 ^ (param_1[(ulonglong)(byte)(uVar2 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar2 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar2 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar2 & 0xff) + 0x312] ^ param_1[8];
  uVar2 = uVar2 ^ (param_1[(ulonglong)(byte)(uVar3 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar3 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar3 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar3 & 0xff) + 0x312] ^ param_1[9];
  uVar3 = uVar3 ^ (param_1[(ulonglong)(byte)(uVar2 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar2 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar2 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar2 & 0xff) + 0x312] ^ param_1[10];
  uVar2 = uVar2 ^ (param_1[(ulonglong)(byte)(uVar3 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar3 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar3 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar3 & 0xff) + 0x312] ^ param_1[0xb];
  uVar3 = uVar3 ^ (param_1[(ulonglong)(byte)(uVar2 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar2 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar2 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar2 & 0xff) + 0x312] ^ param_1[0xc];
  uVar2 = uVar2 ^ (param_1[(ulonglong)(byte)(uVar3 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar3 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar3 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar3 & 0xff) + 0x312] ^ param_1[0xd];
  uVar3 = uVar3 ^ (param_1[(ulonglong)(byte)(uVar2 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar2 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar2 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar2 & 0xff) + 0x312] ^ param_1[0xe];
  uVar2 = uVar2 ^ (param_1[(ulonglong)(byte)(uVar3 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar3 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar3 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar3 & 0xff) + 0x312] ^ param_1[0xf];
  uVar1 = param_1[0x11];
  *param_3 = uVar3 ^ (param_1[(ulonglong)(byte)(uVar2 >> 0x10) + 0x112] +
                      param_1[(ulonglong)(uVar2 >> 0x18) + 0x12] ^
                     param_1[(ulonglong)(byte)(uVar2 >> 8) + 0x212]) +
                     param_1[(ulonglong)(uVar2 & 0xff) + 0x312] ^ param_1[0x10];
  *param_2 = uVar2 ^ uVar1;
  return;
}



// ===== sub_01450  FUN_180001450  size=1094 =====

void FUN_180001450(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = param_1[0x11] ^ *param_2;
  uVar6 = (param_1[(ulonglong)(byte)(uVar7 >> 0x10) + 0x112] +
           param_1[(ulonglong)(uVar7 >> 0x18) + 0x12] ^
          param_1[((ulonglong)(uVar7 >> 8) & 0xff) + 0x212]) +
          param_1[(ulonglong)(uVar7 & 0xff) + 0x312] ^ param_1[0x10] ^ *param_3;
  uVar7 = uVar7 ^ (param_1[(ulonglong)(byte)(uVar6 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar6 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar6 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar6 & 0xff) + 0x312] ^ param_1[0xf];
  uVar6 = uVar6 ^ (param_1[(ulonglong)(byte)(uVar7 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar7 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar7 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar7 & 0xff) + 0x312] ^ param_1[0xe];
  uVar7 = uVar7 ^ (param_1[(ulonglong)(byte)(uVar6 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar6 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar6 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar6 & 0xff) + 0x312] ^ param_1[0xd];
  uVar6 = uVar6 ^ (param_1[(ulonglong)(byte)(uVar7 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar7 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar7 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar7 & 0xff) + 0x312] ^ param_1[0xc];
  uVar7 = uVar7 ^ (param_1[(ulonglong)(byte)(uVar6 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar6 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar6 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar6 & 0xff) + 0x312] ^ param_1[0xb];
  uVar6 = uVar6 ^ (param_1[(ulonglong)(byte)(uVar7 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar7 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar7 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar7 & 0xff) + 0x312] ^ param_1[10];
  uVar7 = uVar7 ^ (param_1[(ulonglong)(byte)(uVar6 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar6 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar6 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar6 & 0xff) + 0x312] ^ param_1[9];
  uVar6 = uVar6 ^ (param_1[(ulonglong)(byte)(uVar7 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar7 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar7 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar7 & 0xff) + 0x312] ^ param_1[8];
  uVar7 = uVar7 ^ (param_1[(ulonglong)(byte)(uVar6 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar6 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar6 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar6 & 0xff) + 0x312] ^ param_1[7];
  uVar6 = uVar6 ^ (param_1[(ulonglong)(byte)(uVar7 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar7 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar7 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar7 & 0xff) + 0x312] ^ param_1[6];
  uVar7 = uVar7 ^ (param_1[(ulonglong)(byte)(uVar6 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar6 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar6 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar6 & 0xff) + 0x312] ^ param_1[5];
  uVar6 = uVar6 ^ (param_1[(ulonglong)(byte)(uVar7 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar7 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar7 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar7 & 0xff) + 0x312] ^ param_1[4];
  uVar7 = uVar7 ^ (param_1[(ulonglong)(byte)(uVar6 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar6 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar6 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar6 & 0xff) + 0x312] ^ param_1[3];
  uVar6 = uVar6 ^ (param_1[(ulonglong)(byte)(uVar7 >> 0x10) + 0x112] +
                   param_1[(ulonglong)(uVar7 >> 0x18) + 0x12] ^
                  param_1[(ulonglong)(byte)(uVar7 >> 8) + 0x212]) +
                  param_1[(ulonglong)(uVar7 & 0xff) + 0x312] ^ param_1[2];
  uVar1 = param_1[(ulonglong)(byte)(uVar6 >> 0x10) + 0x112];
  uVar2 = param_1[(ulonglong)(uVar6 >> 0x18) + 0x12];
  uVar3 = param_1[(ulonglong)(byte)(uVar6 >> 8) + 0x212];
  uVar4 = param_1[(ulonglong)(uVar6 & 0xff) + 0x312];
  uVar5 = param_1[1];
  *param_2 = *param_1 ^ uVar6;
  *param_3 = uVar7 ^ (uVar1 + uVar2 ^ uVar3) + uVar4 ^ uVar5;
  return;
}



// ===== sub_018A0  FUN_1800018a0  size=740 =====

void FUN_1800018a0(uint *param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint local_res20 [2];
  uint local_28 [4];
  
  lVar10 = 0x12;
  puVar3 = param_1;
  do {
    lVar10 = lVar10 + -1;
    *puVar3 = *(uint *)(((longlong)&DAT_180036630 - (longlong)param_1) + (longlong)puVar3);
    puVar3 = puVar3 + 1;
  } while (lVar10 != 0);
  puVar3 = param_1 + 0x13;
  lVar10 = 4;
  puVar4 = &DAT_180036684;
  lVar12 = 4;
  puVar6 = puVar3;
  do {
    lVar11 = 0x80;
    puVar5 = puVar4;
    puVar7 = puVar6;
    do {
      puVar6 = puVar7 + 2;
      puVar4 = puVar5 + 2;
      lVar11 = lVar11 + -1;
      puVar7[-1] = puVar5[-1];
      *puVar7 = *puVar5;
      puVar5 = puVar4;
      puVar7 = puVar6;
    } while (lVar11 != 0);
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  uVar9 = 0;
  puVar6 = param_1 + 2;
  lVar12 = 3;
  do {
    lVar11 = lVar12;
    uVar8 = uVar9 - 4 & 7;
    uVar1 = *(undefined1 *)((ulonglong)uVar8 + param_2);
    puVar6[-2] = puVar6[-2] ^
                 CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((ulonglong)uVar9 + param_2),
                                            *(undefined1 *)((ulonglong)(uVar9 + 1) + param_2)),
                                   *(undefined1 *)((ulonglong)(uVar9 + 2) + param_2)),
                          *(undefined1 *)((ulonglong)(uVar9 + 3) + param_2));
    uVar9 = uVar8 - 4 & 7;
    uVar2 = *(undefined1 *)((ulonglong)uVar9 + param_2);
    puVar6[-1] = puVar6[-1] ^
                 CONCAT31(CONCAT21(CONCAT11(uVar1,*(undefined1 *)((ulonglong)(uVar8 + 1) + param_2))
                                   ,*(undefined1 *)((ulonglong)(uVar8 + 2) + param_2)),
                          *(undefined1 *)((ulonglong)(uVar8 + 3) + param_2));
    uVar8 = uVar9 - 4 & 7;
    uVar1 = *(undefined1 *)((ulonglong)uVar8 + param_2);
    *puVar6 = *puVar6 ^ CONCAT31(CONCAT21(CONCAT11(uVar2,*(undefined1 *)
                                                          ((ulonglong)(uVar9 + 1) + param_2)),
                                          *(undefined1 *)((ulonglong)(uVar9 + 2) + param_2)),
                                 *(undefined1 *)((ulonglong)(uVar9 + 3) + param_2));
    uVar9 = uVar8 - 4 & 7;
    uVar2 = *(undefined1 *)((ulonglong)uVar9 + param_2);
    puVar6[1] = puVar6[1] ^
                CONCAT31(CONCAT21(CONCAT11(uVar1,*(undefined1 *)((ulonglong)(uVar8 + 1) + param_2)),
                                  *(undefined1 *)((ulonglong)(uVar8 + 2) + param_2)),
                         *(undefined1 *)((ulonglong)(uVar8 + 3) + param_2));
    uVar8 = uVar9 - 4 & 7;
    uVar1 = *(undefined1 *)((ulonglong)uVar8 + param_2);
    puVar6[2] = puVar6[2] ^
                CONCAT31(CONCAT21(CONCAT11(uVar2,*(undefined1 *)((ulonglong)(uVar9 + 1) + param_2)),
                                  *(undefined1 *)((ulonglong)(uVar9 + 2) + param_2)),
                         *(undefined1 *)((ulonglong)(uVar9 + 3) + param_2));
    uVar9 = uVar8 - 4 & 7;
    puVar6[3] = puVar6[3] ^
                CONCAT31(CONCAT21(CONCAT11(uVar1,*(undefined1 *)((ulonglong)(uVar8 + 1) + param_2)),
                                  *(undefined1 *)((ulonglong)(uVar8 + 2) + param_2)),
                         *(undefined1 *)((ulonglong)(uVar8 + 3) + param_2));
    lVar12 = lVar11 + -1;
    puVar6 = puVar6 + 6;
  } while (lVar12 != 0);
  local_res20[0] = 0;
  local_28[0] = 0;
  uVar13 = (ulonglong)((int)lVar11 + 8);
  puVar6 = param_1;
  do {
    FUN_180001000(param_1,local_res20,local_28);
    *puVar6 = local_res20[0];
    puVar6[1] = local_28[0];
    puVar6 = puVar6 + 2;
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
  do {
    lVar12 = 0x80;
    do {
      FUN_180001000(param_1,local_res20,local_28);
      puVar3[-1] = local_res20[0];
      *puVar3 = local_28[0];
      puVar3 = puVar3 + 2;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  return;
}



// ===== sub_01B90  FUN_180001b90  size=16 =====

uint FUN_180001b90(undefined8 param_1,uint param_2)

{
  if ((param_2 & 7) == 0) {
    return param_2;
  }
  return (param_2 - (param_2 & 7)) + 8;
}



// ===== sub_01BA0  FUN_180001ba0  size=380 =====

uint FUN_180001ba0(uint *param_1,ulonglong *param_2,ulonglong *param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  bVar9 = param_2 == param_3;
  uVar2 = FUN_180001b90(param_1,param_4);
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      if (bVar9) {
        if (uVar7 < param_4 - 7) {
          FUN_180001000(param_1,(uint *)param_2,(uint *)((longlong)param_2 + 4));
          param_2 = param_2 + 1;
        }
        else {
          if (uVar2 - param_4 != 0) {
            FUN_18001e3f0((ulonglong *)((longlong)param_2 + (ulonglong)param_4),0,
                          (ulonglong)(uVar2 - param_4));
          }
          FUN_180001000(param_1,(uint *)param_2,(uint *)((longlong)param_2 + 4));
          param_2 = param_2 + 1;
        }
      }
      else {
        if (uVar7 < param_4 - 7) {
          *(char *)param_3 = (char)*param_2;
          *(undefined1 *)((longlong)param_3 + 1) = *(undefined1 *)((longlong)param_2 + 1);
          *(undefined1 *)((longlong)param_3 + 2) = *(undefined1 *)((longlong)param_2 + 2);
          *(undefined1 *)((longlong)param_3 + 3) = *(undefined1 *)((longlong)param_2 + 3);
          *(undefined1 *)((longlong)param_3 + 4) = *(undefined1 *)((longlong)param_2 + 4);
          *(undefined1 *)((longlong)param_3 + 5) = *(undefined1 *)((longlong)param_2 + 5);
          *(undefined1 *)((longlong)param_3 + 6) = *(undefined1 *)((longlong)param_2 + 6);
          *(undefined1 *)((longlong)param_3 + 7) = *(undefined1 *)((longlong)param_2 + 7);
          FUN_180001000(param_1,(uint *)param_3,(uint *)((longlong)param_3 + 4));
        }
        else {
          uVar3 = param_4 - uVar7;
          puVar5 = param_3;
          uVar8 = 0;
          if (uVar3 == 0) {
LAB_180001cc8:
            FUN_18001e3f0(puVar5,0,(ulonglong)(8 - uVar8));
          }
          else {
            uVar6 = (ulonglong)uVar3;
            puVar4 = param_3;
            do {
              uVar1 = *param_2;
              puVar5 = (ulonglong *)((longlong)puVar4 + 1);
              param_2 = (ulonglong *)((longlong)param_2 + 1);
              uVar6 = uVar6 - 1;
              *(char *)puVar4 = (char)uVar1;
              puVar4 = puVar5;
            } while (uVar6 != 0);
            uVar8 = uVar3;
            if (uVar3 < 8) goto LAB_180001cc8;
          }
          FUN_180001000(param_1,(uint *)param_3,(uint *)((longlong)param_3 + 4));
        }
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
      }
      uVar7 = uVar7 + 8;
    } while (uVar7 < uVar2);
  }
  return uVar2;
}



// ===== sub_01D20  FUN_180001d20  size=201 =====

void FUN_180001d20(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  ulonglong uVar1;
  bool bVar2;
  
  if (param_4 != 0) {
    bVar2 = param_2 == param_3;
    uVar1 = (ulonglong)((param_4 - 1U >> 3) + 1);
    do {
      if (bVar2) {
        FUN_180001450(param_1,param_2,param_2 + 1);
      }
      else {
        *(char *)param_3 = (char)*param_2;
        *(undefined1 *)((longlong)param_3 + 1) = *(undefined1 *)((longlong)param_2 + 1);
        *(undefined1 *)((longlong)param_3 + 2) = *(undefined1 *)((longlong)param_2 + 2);
        *(undefined1 *)((longlong)param_3 + 3) = *(undefined1 *)((longlong)param_2 + 3);
        *(char *)(param_3 + 1) = (char)param_2[1];
        *(undefined1 *)((longlong)param_3 + 5) = *(undefined1 *)((longlong)param_2 + 5);
        *(undefined1 *)((longlong)param_3 + 6) = *(undefined1 *)((longlong)param_2 + 6);
        *(undefined1 *)((longlong)param_3 + 7) = *(undefined1 *)((longlong)param_2 + 7);
        FUN_180001450(param_1,param_3,param_3 + 1);
        param_3 = param_3 + 2;
      }
      param_2 = param_2 + 2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}



// ===== sub_01E00  FUN_180001e00  size=24 =====

void FUN_180001e00(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  return;
}



// ===== sub_01E20  FUN_180001e20  size=93 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_180001e20(void)

{
  __time64_t _Var1;
  
  FUN_18001e3f0((ulonglong *)&DAT_180039430,0,0xf0);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180039528);
  _Var1 = _time64((__time64_t *)0x0);
  _DAT_180039524 = (int)_Var1;
  DAT_180039520 = 0;
  return &DAT_180039430;
}



// ===== sub_01E80  FUN_180001e80  size=48 =====

void FUN_180001e80(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180001ea9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_180039528);
  return;
}



// ===== sub_01EB0  FUN_180001eb0  size=497 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_180001eb0(undefined8 param_1,char *param_2)

{
  char cVar1;
  BOOL BVar2;
  HANDLE hFindFile;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  char *pcVar7;
  ulonglong uVar8;
  CHAR *param3;
  undefined1 auStack_4a8 [32];
  _WIN32_FIND_DATAA local_488;
  char local_348;
  ulonglong local_347 [33];
  char local_238;
  ulonglong local_237 [33];
  char local_128;
  ulonglong local_127 [33];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_4a8;
  local_348 = '\0';
  FUN_18001e3f0(local_347,0,0x103);
  pcVar7 = param_2;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar7[(longlong)&local_488 + (0x13f - (longlong)param_2)] = cVar1;
  } while (cVar1 != '\0');
  lVar5 = -1;
  uVar6 = 0;
  pcVar7 = &local_348;
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~(uint)lVar5 - 1;
  if (iVar4 != 0) {
    if (*(char *)((longlong)local_347 + (longlong)iVar4 + -1) != '\\') {
      *(undefined1 *)((longlong)local_347 + (longlong)iVar4 + -1) = 0x5c;
    }
    local_128 = '\0';
    FUN_18001e3f0(local_127,0,0x103);
    sprintf(&local_128,"%s*.*",&local_348);
    hFindFile = FindFirstFileA(&local_128,&local_488);
    if (hFindFile == (HANDLE)0xffffffffffffffff) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      do {
        if (local_488.dwFileAttributes != 0x10) {
          local_238 = '\0';
          FUN_18001e3f0(local_237,0,0x103);
          param3 = local_488.cFileName;
          sprintf(&local_238,"%s%s",&local_348,param3);
          uVar8 = (ulonglong)uVar6;
          uVar3 = FUN_1800020b0(&DAT_180039430,&local_238,uVar6);
          iVar4 = (int)uVar3;
          if (iVar4 == 0) {
            FUN_18000bcb0("[CCheckClient] UpdateAllowClient - SUCCESS : %s",&local_238,uVar8,param3)
            ;
            uVar6 = uVar6 + 1;
          }
          else if (iVar4 == 1) {
            FUN_18000bcb0("[CCheckClient] UpdateAllowClient - FAIL : %s",&local_238,uVar8,param3);
          }
          else if (iVar4 == 2) {
            uVar6 = uVar6 + 1;
          }
        }
        BVar2 = FindNextFileA(hFindFile,&local_488);
      } while (BVar2 != 0);
      FindClose(hFindFile);
      if (uVar6 != 0) {
        DAT_180039520 = uVar6;
      }
    }
  }
  return uVar6;
}



// ===== sub_020B0  FUN_1800020b0  size=134 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1800020b0(undefined8 param_1,char *param_2,uint param_3)

{
  undefined8 uVar1;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  ulonglong local_10;
  
  local_10 = DAT_1800340e8 ^ (ulonglong)auStack_48;
  local_28._0_4_ = 0;
  local_28._4_4_ = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_180002140(&DAT_180039430,param_2,(undefined1 *)&local_28);
  if ((char)uVar1 == '\0') {
    return 1;
  }
  uVar1 = FUN_180002210(&DAT_180039430,&local_28,param_3);
  return uVar1;
}



// ===== sub_02140  FUN_180002140  size=197 =====

ulonglong FUN_180002140(undefined8 param_1,char *param_2,undefined1 *param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong local_res20;
  
  FUN_180002f60(&local_res20);
  bVar1 = FUN_180002f80(&local_res20,param_2);
  if (bVar1) {
    if (DAT_18003938c == 0) {
      uVar5 = FUN_180002fc0(&local_res20,param_3);
      cVar2 = (char)uVar5;
    }
    else {
      uVar5 = FUN_1800030f0(&local_res20,param_3);
      cVar2 = (char)uVar5;
    }
    if (cVar2 == '\0') {
      uVar4 = thunk_FUN_180003480(&local_res20);
      uVar4 = uVar4 & 0xffffffffffffff00;
    }
    else {
      uVar3 = FUN_180003360(&local_res20,(long *)(param_3 + 0x10));
      if ((char)uVar3 == '\0') {
        uVar4 = thunk_FUN_180003480(&local_res20);
        uVar4 = uVar4 & 0xffffffffffffff00;
      }
      else {
        uVar4 = FUN_1800033b0(&local_res20,(undefined4 *)(param_3 + 0x14));
        if ((char)uVar4 == '\0') {
          uVar4 = thunk_FUN_180003480(&local_res20);
          uVar4 = uVar4 & 0xffffffffffffff00;
        }
        else {
          uVar5 = thunk_FUN_180003480(&local_res20);
          uVar4 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
      }
    }
  }
  else {
    uVar4 = thunk_FUN_180003480(&local_res20);
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_02210  FUN_180002210  size=263 =====

undefined8 FUN_180002210(undefined8 param_1,ulonglong *param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  bool bVar3;
  
  if (param_3 == 0xffffffff) {
    if (DAT_180039520 < 10) {
      lVar1 = (ulonglong)DAT_180039520 * 0x18;
      bVar3 = *(ulonglong *)(&DAT_180039430 + (ulonglong)DAT_180039520 * 0x18) < *param_2;
      if (((*(ulonglong *)(&DAT_180039430 + (ulonglong)DAT_180039520 * 0x18) == *param_2) &&
          (bVar3 = *(ulonglong *)(&DAT_180039438 + lVar1) < param_2[1],
          *(ulonglong *)(&DAT_180039438 + lVar1) == param_2[1])) &&
         (bVar3 = *(ulonglong *)(&DAT_180039440 + lVar1) < param_2[2],
         *(ulonglong *)(&DAT_180039440 + lVar1) == param_2[2])) {
        iVar2 = 0;
      }
      else {
        iVar2 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      }
      if (iVar2 == 0) {
        return 2;
      }
      *(int *)(&DAT_180039430 + lVar1) = (int)*param_2;
      *(undefined4 *)(&DAT_180039434 + lVar1) = *(undefined4 *)((longlong)param_2 + 4);
      *(int *)(&DAT_180039438 + lVar1) = (int)param_2[1];
      *(undefined4 *)(&DAT_18003943c + lVar1) = *(undefined4 *)((longlong)param_2 + 0xc);
      *(int *)(&DAT_180039440 + lVar1) = (int)param_2[2];
      *(undefined4 *)(&DAT_180039444 + lVar1) = *(undefined4 *)((longlong)param_2 + 0x14);
      DAT_180039520 = DAT_180039520 + 1;
      return 0;
    }
  }
  else if (param_3 < 10) {
    lVar1 = (ulonglong)param_3 * 0x18;
    bVar3 = *(ulonglong *)(&DAT_180039430 + (ulonglong)param_3 * 0x18) < *param_2;
    if (((*(ulonglong *)(&DAT_180039430 + (ulonglong)param_3 * 0x18) == *param_2) &&
        (bVar3 = *(ulonglong *)(&DAT_180039438 + lVar1) < param_2[1],
        *(ulonglong *)(&DAT_180039438 + lVar1) == param_2[1])) &&
       (bVar3 = *(ulonglong *)(&DAT_180039440 + lVar1) < param_2[2],
       *(ulonglong *)(&DAT_180039440 + lVar1) == param_2[2])) {
      iVar2 = 0;
    }
    else {
      iVar2 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
    }
    if (iVar2 == 0) {
      return 2;
    }
    *(int *)(&DAT_180039430 + lVar1) = (int)*param_2;
    *(undefined4 *)(&DAT_180039434 + lVar1) = *(undefined4 *)((longlong)param_2 + 4);
    *(int *)(&DAT_180039438 + lVar1) = (int)param_2[1];
    *(undefined4 *)(&DAT_18003943c + lVar1) = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)(&DAT_180039440 + lVar1) = (int)param_2[2];
    *(undefined4 *)(&DAT_180039444 + lVar1) = *(undefined4 *)((longlong)param_2 + 0x14);
    return 0;
  }
  return 1;
}



// ===== sub_02320  FUN_180002320  size=311 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180002320(undefined8 param_1,char *param_2)

{
  int iVar1;
  __time64_t _Var2;
  undefined8 extraout_RAX;
  ulonglong extraout_RAX_00;
  char *pcVar3;
  uint uVar4;
  undefined1 auStack_168 [40];
  undefined8 local_140;
  undefined *local_138;
  undefined1 local_130;
  char local_128;
  ulonglong local_127 [33];
  ulonglong local_18;
  
  local_140 = 0xfffffffffffffffe;
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_168;
  local_138 = &DAT_180039528;
  local_130 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180039528);
  _Var2 = _time64((__time64_t *)0x0);
  pcVar3 = &DAT_180039430;
  if ((uint)(DAT_180039388 * 0x3c) < (uint)((int)_Var2 - _DAT_180039524)) {
    local_128 = '\0';
    _DAT_180039524 = (int)_Var2;
    FUN_18001e3f0(local_127,0,0x103);
    FUN_180007a70(0x180038b90,6,(longlong)&local_128);
    FUN_180001eb0(&DAT_180039430,&local_128);
  }
  uVar4 = 0;
  if (DAT_180039520 != 0) {
    do {
      iVar1 = 0;
      while (*pcVar3 == *param_2) {
        iVar1 = iVar1 + 1;
        if (0x17 < iVar1) goto LAB_18000241a;
      }
      if (*pcVar3 == *param_2) {
LAB_18000241a:
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039528);
        return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
      }
      uVar4 = uVar4 + 1;
      pcVar3 = pcVar3 + 0x18;
    } while (uVar4 < DAT_180039520);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039528);
  return extraout_RAX_00 & 0xffffffffffffff00;
}



// ===== sub_02460  FUN_180002460  size=207 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_180002460(void)

{
  undefined4 *puVar1;
  __time64_t _Var2;
  int iVar3;
  
  puVar1 = &DAT_1800396f0;
  iVar3 = 99;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1 = puVar1 + 9;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  FUN_18001e3f0((ulonglong *)&DAT_18003a500,0,0x960);
  FUN_18001e3f0((ulonglong *)&DAT_18003ae60,0,0x960);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_18003b7d8);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_18003b800);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  _Var2 = _time64((__time64_t *)0x0);
  _DAT_18003b7cc = (int)_Var2;
  DAT_18003b7c0 = 0;
  DAT_18003b7c4 = 0;
  DAT_18003b7c8 = 0;
  return &DAT_1800396f0;
}



// ===== sub_02530  FUN_180002530  size=76 =====

void FUN_180002530(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_18003b800);
                    /* WARNING: Could not recover jumptable at 0x000180002575. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_18003b7d8);
  return;
}



// ===== sub_02580  FUN_180002580  size=199 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180002580(undefined8 param_1,char *param_2,ulonglong param_3,ulonglong param_4)

{
  __time64_t _Var1;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar4;
  
  _Var1 = _time64((__time64_t *)0x0);
  uVar2 = FUN_180002650(&DAT_1800396f0,param_2);
  if ((char)uVar2 == '\x01') {
    return 1;
  }
  uVar3 = FUN_1800028a0(&DAT_1800396f0,param_2);
  if ((char)uVar3 == '\0') {
    return 2;
  }
  iVar4 = (int)_Var1;
  if (DAT_1800393a4 <= (uint)(iVar4 - _DAT_18003b7cc) / 0x3c) {
    _DAT_18003b7cc = iVar4;
    FUN_180002d10();
  }
  if (DAT_1800393a8 <= (uint)(iVar4 - _DAT_18003b7d0) / 0xe10) {
    _DAT_18003b7d0 = iVar4;
    FUN_180002be0(&DAT_1800396f0,7,param_3,param_4);
  }
  return 0;
}



// ===== sub_02650  FUN_180002650  size=78 =====

ulonglong FUN_180002650(undefined8 param_1,char *param_2)

{
  uint uVar1;
  ulonglong in_RAX;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_18003b7c4 != 0) {
    pcVar2 = &DAT_18003ae60;
    do {
      in_RAX = 0;
      while (*pcVar2 == *param_2) {
        uVar1 = (int)in_RAX + 1;
        in_RAX = (ulonglong)uVar1;
        if (0x17 < (int)uVar1) goto LAB_180002681;
      }
      in_RAX = 0;
      if (*pcVar2 == *param_2) {
LAB_180002681:
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      uVar3 = uVar3 + 1;
      pcVar2 = pcVar2 + 0x18;
    } while (uVar3 < DAT_18003b7c4);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_026A0  FUN_1800026a0  size=153 =====

bool FUN_1800026a0(undefined8 param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  bool bVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b800);
  uVar1 = (ulonglong)DAT_18003b7c4;
  bVar2 = DAT_18003b7c4 < 100;
  if (bVar2) {
    *(undefined4 *)(&DAT_18003ae60 + uVar1 * 0x18) = *param_2;
    *(undefined4 *)(&DAT_18003ae64 + uVar1 * 0x18) = param_2[1];
    *(undefined4 *)(&DAT_18003ae68 + uVar1 * 0x18) = param_2[2];
    *(undefined4 *)(&DAT_18003ae6c + uVar1 * 0x18) = param_2[3];
    (&DAT_18003ae70)[uVar1 * 6] = param_2[4];
    (&DAT_18003ae74)[uVar1 * 6] = param_2[5];
    DAT_18003b7c4 = DAT_18003b7c4 + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b800);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b800);
  }
  return bVar2;
}



// ===== sub_02740  FUN_180002740  size=345 =====

ulonglong FUN_180002740(undefined8 param_1,undefined4 *param_2)

{
  ulonglong extraout_RAX;
  ulonglong uVar1;
  undefined8 extraout_RAX_00;
  undefined4 *puVar2;
  uint uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b7d8);
  uVar1 = (ulonglong)DAT_18003b7c8;
  if (DAT_18003b7c8 < 100) {
    (&DAT_18003a500)[uVar1 * 6] = *param_2;
    (&DAT_18003a504)[uVar1 * 6] = param_2[1];
    (&DAT_18003a508)[uVar1 * 6] = param_2[2];
    (&DAT_18003a50c)[uVar1 * 6] = param_2[3];
    (&DAT_18003a510)[uVar1 * 6] = param_2[4];
    (&DAT_18003a514)[uVar1 * 6] = param_2[5];
    DAT_18003b7c8 = DAT_18003b7c8 + 1;
    if (DAT_180039390 < DAT_18003b7c8) {
      puVar2 = &DAT_18003a500;
      FUN_1800026a0(&DAT_1800396f0,&DAT_18003a500);
      uVar1 = 0;
      if (DAT_18003b7c8 != 1) {
        do {
          *puVar2 = puVar2[6];
          puVar2[1] = puVar2[7];
          puVar2[2] = puVar2[8];
          puVar2[3] = puVar2[9];
          puVar2[4] = puVar2[10];
          puVar2[5] = puVar2[0xb];
          uVar3 = (int)uVar1 + 1;
          uVar1 = (ulonglong)uVar3;
          puVar2 = puVar2 + 6;
        } while (uVar3 < DAT_18003b7c8 - 1);
      }
      (&DAT_18003a500)[uVar1 * 6] = 0;
      (&DAT_18003a504)[uVar1 * 6] = 0;
      (&DAT_18003a508)[uVar1 * 6] = 0;
      (&DAT_18003a50c)[uVar1 * 6] = 0;
      (&DAT_18003a510)[uVar1 * 6] = 0;
      (&DAT_18003a514)[uVar1 * 6] = 0;
      DAT_18003b7c8 = DAT_18003b7c8 - 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b7d8);
    uVar1 = CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),1);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b7d8);
    uVar1 = extraout_RAX & 0xffffffffffffff00;
  }
  return uVar1;
}



// ===== sub_028A0  FUN_1800028a0  size=323 =====

undefined8 FUN_1800028a0(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined8 extraout_RAX;
  __time64_t _Var2;
  undefined8 extraout_RAX_00;
  ulonglong extraout_RAX_01;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  char *pcVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  uVar3 = 0xffffffff;
  uVar5 = 0;
  if (DAT_18003b7c0 != 0) {
    pcVar6 = &DAT_1800396fc;
    do {
      if (((int)uVar3 == -1) && (*(int *)(pcVar6 + 0x10) == 0)) {
        uVar3 = uVar5;
      }
      iVar1 = 0;
      while (*pcVar6 == *param_2) {
        iVar1 = iVar1 + 1;
        if (0x17 < iVar1) goto LAB_180002940;
      }
      if (*pcVar6 == *param_2) {
LAB_180002940:
        (&DAT_1800396f0)[uVar5 * 9] = (&DAT_1800396f0)[uVar5 * 9] + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
        return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      pcVar6 = pcVar6 + 0x24;
    } while (uVar4 < DAT_18003b7c0);
    if ((int)uVar3 != -1) goto LAB_180002971;
  }
  if (99 < DAT_18003b7c0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
    return extraout_RAX_01 & 0xffffffffffffff00;
  }
  uVar3 = (ulonglong)DAT_18003b7c0;
  DAT_18003b7c0 = DAT_18003b7c0 + 1;
LAB_180002971:
  *(undefined4 *)(&DAT_1800396fc + uVar3 * 0x24) = *(undefined4 *)param_2;
  (&DAT_180039700)[uVar3 * 9] = *(undefined4 *)(param_2 + 4);
  (&DAT_180039704)[uVar3 * 9] = *(undefined4 *)(param_2 + 8);
  (&DAT_180039708)[uVar3 * 9] = *(undefined4 *)(param_2 + 0xc);
  (&DAT_18003970c)[uVar3 * 9] = *(undefined4 *)(param_2 + 0x10);
  (&DAT_180039710)[uVar3 * 9] = *(undefined4 *)(param_2 + 0x14);
  (&DAT_1800396f0)[uVar3 * 9] = (&DAT_1800396f0)[uVar3 * 9] + 1;
  _Var2 = _time64((__time64_t *)0x0);
  (&DAT_1800396f4)[uVar3 * 9] = (int)_Var2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),1);
}



// ===== sub_029F0  FUN_1800029f0  size=260 =====

undefined8 FUN_1800029f0(undefined8 param_1,char *param_2,uint param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 extraout_RAX;
  undefined7 uVar3;
  undefined8 extraout_RAX_00;
  uint uVar4;
  ulonglong uVar5;
  char *pcVar6;
  
  uVar5 = (ulonglong)(int)param_3;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  if (param_3 < DAT_18003b7c0) {
    pcVar6 = &DAT_1800396fc + uVar5 * 0x24;
    do {
      if (*(int *)(pcVar6 + 0x10) != 0) {
        iVar1 = 0;
        while (*pcVar6 == *param_2) {
          iVar1 = iVar1 + 1;
          if (0x17 < iVar1) goto LAB_180002a84;
        }
        if (*pcVar6 == *param_2) {
LAB_180002a84:
          uVar2 = uVar5 & 0xffffffff;
          (&DAT_1800396f0)[uVar2 * 9] = 0;
          (&DAT_1800396f4)[uVar2 * 9] = 0;
          (&DAT_1800396f8)[uVar2 * 9] = 0;
          *(undefined4 *)(&DAT_1800396fc + uVar2 * 0x24) = 0;
          (&DAT_180039700)[uVar2 * 9] = 0;
          (&DAT_180039704)[uVar2 * 9] = 0;
          (&DAT_180039708)[uVar2 * 9] = 0;
          (&DAT_18003970c)[uVar2 * 9] = 0;
          (&DAT_180039710)[uVar2 * 9] = 0;
          if ((uint)uVar5 == DAT_18003b7c0 - 1) {
            DAT_18003b7c0 = DAT_18003b7c0 - 1;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
          uVar3 = (undefined7)((ulonglong)extraout_RAX >> 8);
          goto LAB_180002ae4;
        }
      }
      uVar4 = (uint)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      pcVar6 = pcVar6 + 0x24;
    } while (uVar4 < DAT_18003b7c0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  uVar3 = (undefined7)((ulonglong)extraout_RAX_00 >> 8);
LAB_180002ae4:
  return CONCAT71(uVar3,1);
}



// ===== sub_02B00  FUN_180002b00  size=222 =====

undefined8 FUN_180002b00(undefined8 param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 extraout_RAX;
  char *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  uVar5 = 0;
  if (DAT_18003b7c0 != 0) {
    pcVar3 = &DAT_1800396fc;
    do {
      if (*(int *)(pcVar3 + 0x10) != 0) {
        iVar2 = 0;
        do {
          if (*pcVar3 != *param_2) {
            if (*pcVar3 != *param_2) goto LAB_180002b7f;
            break;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x18);
        if (*(int *)(pcVar3 + -0xc) != 0) {
          piVar1 = &DAT_1800396f0 + uVar5 * 9;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
            FUN_1800029f0(&DAT_1800396f0,param_2,(uint)uVar5);
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
          }
          break;
        }
      }
LAB_180002b7f:
      uVar4 = (uint)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      pcVar3 = pcVar3 + 0x24;
    } while (uVar4 < DAT_18003b7c0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}



// ===== sub_02BE0  FUN_180002be0  size=304 =====

void FUN_180002be0(undefined8 param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  FUN_18000bcb0("< Main Table Status >",param_2,param_3,param_4);
  uVar3 = 0;
  uVar2 = 0;
  if (DAT_18003b7c0 != 0) {
    puVar4 = &DAT_18003970c;
    uVar1 = DAT_18003b7c0;
    do {
      param_4 = (ulonglong)*puVar4;
      iVar5 = (int)uVar2;
      if (*puVar4 != 0) {
        param_3 = (ulonglong)puVar4[-7];
        FUN_18000bcb0("%3d - %5d (size : %8d, timestamp : %8x, white? : %d)",uVar2,param_3,param_4);
        param_2 = uVar2;
        uVar1 = DAT_18003b7c0;
      }
      uVar6 = iVar5 + 1;
      uVar2 = (ulonglong)uVar6;
      puVar4 = puVar4 + 9;
    } while (uVar6 < uVar1);
  }
  FUN_18000bcb0("",param_2,param_3,param_4);
  FUN_18000bcb0("< WhiteList >",param_2,param_3,param_4);
  uVar2 = 0;
  if (DAT_18003b7c8 != 0) {
    puVar4 = &DAT_18003a510;
    uVar1 = DAT_18003b7c8;
    do {
      param_3 = (ulonglong)*puVar4;
      iVar5 = (int)uVar2;
      if (*puVar4 != 0) {
        param_4 = (ulonglong)puVar4[1];
        FUN_18000bcb0("%5d - size : %8d, timestamp : %8x",uVar2,param_3,param_4);
        param_2 = uVar2;
        uVar1 = DAT_18003b7c8;
      }
      uVar6 = iVar5 + 1;
      uVar2 = (ulonglong)uVar6;
      puVar4 = puVar4 + 6;
    } while (uVar6 < uVar1);
  }
  FUN_18000bcb0("",param_2,param_3,param_4);
  FUN_18000bcb0("< BlackList >",param_2,param_3,param_4);
  if (DAT_18003b7c4 != 0) {
    puVar4 = &DAT_18003ae70;
    uVar1 = DAT_18003b7c4;
    do {
      param_3 = (ulonglong)*puVar4;
      iVar5 = (int)uVar3;
      if (*puVar4 != 0) {
        param_4 = (ulonglong)puVar4[1];
        FUN_18000bcb0("%5d - size : %8d, timestamp : %8x",uVar3,param_3,param_4);
        param_2 = uVar3;
        uVar1 = DAT_18003b7c4;
      }
      uVar6 = iVar5 + 1;
      uVar3 = (ulonglong)uVar6;
      puVar4 = puVar4 + 6;
    } while (uVar6 < uVar1);
  }
  FUN_18000bcb0("",param_2,param_3,param_4);
  return;
}



// ===== sub_02D10  FUN_180002d10  size=591 =====

uint FUN_180002d10(void)

{
  int iVar1;
  __time64_t _Var2;
  int *piVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  ulonglong in_R9;
  uint uVar14;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
  iVar1 = DAT_1800393a0;
  uVar9 = 0;
  uVar8 = 0;
  uVar10 = 0;
  uVar7 = DAT_1800393a0 * 0x3c;
  _Var2 = _time64((__time64_t *)0x0);
  uVar14 = (int)_Var2 + iVar1 * -0x3c;
  _Var2 = _time64((__time64_t *)0x0);
  if ((uint)_Var2 < uVar7) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
    uVar7 = 1;
  }
  else {
    uVar13 = (ulonglong)DAT_18003b7c0;
    if (DAT_18003b7c0 != 0) {
      piVar3 = &DAT_1800396f0;
      uVar5 = uVar13;
      do {
        uVar10 = uVar10 + *piVar3;
        piVar3 = piVar3 + 9;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      if (DAT_18003939c < uVar10) {
        uVar7 = (DAT_180039394 * uVar10) / 100;
        uVar10 = (DAT_180039398 * uVar10) / 100;
        if (uVar7 != 0) {
          uVar5 = 0;
          piVar3 = &DAT_1800396f8;
          do {
            if ((((piVar3[-2] != 0) && (uVar7 <= (uint)piVar3[-2])) && ((uint)piVar3[-1] < uVar14))
               && (*piVar3 == 0)) {
              puVar6 = (undefined4 *)(&DAT_1800396fc + uVar5 * 0x24);
              uVar4 = FUN_180002740(&DAT_1800396f0,puVar6);
              if ((char)uVar4 == '\x01') {
                *piVar3 = 1;
                uVar8 = 4;
                FUN_18000bcb0("WhiteList Client Added...",puVar6,uVar13,in_R9);
                FUN_180002be0(&DAT_1800396f0,7,uVar13,in_R9);
                uVar13 = (ulonglong)DAT_18003b7c0;
              }
              else {
                uVar13 = (ulonglong)DAT_18003b7c0;
              }
            }
            uVar11 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar11;
            piVar3 = piVar3 + 9;
          } while (uVar11 < (uint)uVar13);
        }
        if ((uVar10 != 0) && ((int)uVar13 != 0)) {
          puVar12 = &DAT_1800396f0;
          do {
            if (((*puVar12 != 0) && (*puVar12 <= uVar10)) &&
               ((puVar12[1] < uVar14 && (puVar12[2] == 0)))) {
              puVar6 = (undefined4 *)(&DAT_1800396fc + uVar9 * 0x24);
              FUN_1800026a0(&DAT_1800396f0,puVar6);
              (&DAT_1800396f0)[uVar9 * 9] = 0;
              (&DAT_1800396f4)[uVar9 * 9] = 0;
              (&DAT_1800396f8)[uVar9 * 9] = 0;
              *(undefined4 *)(&DAT_1800396fc + uVar9 * 0x24) = 0;
              (&DAT_180039700)[uVar9 * 9] = 0;
              (&DAT_180039704)[uVar9 * 9] = 0;
              (&DAT_180039708)[uVar9 * 9] = 0;
              (&DAT_18003970c)[uVar9 * 9] = 0;
              (&DAT_180039710)[uVar9 * 9] = 0;
              if (DAT_18003b7c0 == (int)uVar9 + 1U) {
                DAT_18003b7c0 = DAT_18003b7c0 - 1;
              }
              uVar8 = uVar8 | 8;
              FUN_18000bcb0("BlackList Client Added...",puVar6,uVar13,in_R9);
              FUN_180002be0(&DAT_1800396f0,7,uVar13,in_R9);
              uVar13 = (ulonglong)DAT_18003b7c0;
            }
            uVar7 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar7;
            puVar12 = puVar12 + 9;
          } while (uVar7 < (uint)uVar13);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
        return uVar8;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b828);
    uVar7 = 2;
  }
  return uVar7;
}



// ===== sub_02F60  FUN_180002f60  size=11 =====

undefined8 * FUN_180002f60(undefined8 *param_1)

{
  *param_1 = 0;
  return param_1;
}



// ===== sub_02F80  FUN_180002f80  size=56 =====

bool FUN_180002f80(longlong *param_1,char *param_2)

{
  longlong lVar1;
  
  FUN_180003480(param_1);
  lVar1 = FUN_180019ff4(param_2,"rb");
  *param_1 = lVar1;
  return lVar1 != 0;
}



// ===== sub_02FC0  FUN_180002fc0  size=296 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180002fc0(longlong *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  size_t sVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined1 auStack_10a8 [32];
  long local_1088 [4];
  uint local_1078 [24];
  undefined1 local_1018 [4096];
  ulonglong local_18;
  undefined8 uStack_10;
  
  uStack_10 = 0x180002fd0;
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_10a8;
  local_1018[0] = 0;
  uVar3 = FUN_18001e3f0((ulonglong *)(local_1018 + 1),0,0xfff);
  if (*param_1 != 0) {
    uVar1 = FUN_180003360(param_1,local_1088);
    uVar3 = CONCAT44(extraout_var,uVar1);
    if ((char)uVar1 != '\0') {
      iVar2 = fseek((FILE *)*param_1,0,0);
      uVar3 = CONCAT44(extraout_var_00,iVar2);
      if (iVar2 == 0) {
        uVar6 = 0;
        FUN_1800034b0(local_1078);
        FUN_180003d70(local_1078);
        sVar4 = fread(local_1018,1,0x1000,(FILE *)*param_1);
        iVar2 = (int)sVar4;
        while (iVar2 != 0) {
          uVar6 = uVar6 + (uint)sVar4;
          if (0x6400000 < uVar6) break;
          FUN_180003da0(local_1078,(int *)local_1018,(uint)sVar4);
          sVar4 = fread(local_1018,1,0x1000,(FILE *)*param_1);
          iVar2 = (int)sVar4;
        }
        uVar5 = FUN_180003ea0(local_1078,param_2);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_030F0  FUN_1800030f0  size=619 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800030f0(undefined8 *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong lVar5;
  undefined4 extraout_var_00;
  size_t sVar6;
  size_t sVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint *puVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined1 auStack_20d8 [32];
  undefined1 *local_20b8;
  uint local_20a8 [24];
  undefined1 local_2048 [6];
  ushort auStack_2042 [7];
  ushort auStack_2034 [6];
  uint auStack_2028 [7];
  int local_200c;
  undefined1 local_1048 [4096];
  ulonglong local_48;
  
  local_48 = DAT_1800340e8 ^ (ulonglong)auStack_20d8;
  local_2048._0_2_ = local_2048._0_2_ & 0xff00;
  local_20b8 = param_2;
  FUN_18001e3f0((ulonglong *)(local_2048 + 1),0,0xfff);
  local_1048[0] = 0;
  uVar4 = FUN_18001e3f0((ulonglong *)(local_1048 + 1),0,0xfff);
  if ((FILE *)*param_1 != (FILE *)0x0) {
    iVar2 = fseek((FILE *)*param_1,0,0);
    uVar4 = CONCAT44(extraout_var,iVar2);
    if (((iVar2 == 0) && (uVar4 = fread(local_2048,1,0x1000,(FILE *)*param_1), (int)uVar4 != 0)) &&
       (uVar4 = 0x5a4d, local_2048._0_2_ == 0x5a4d)) {
      lVar5 = (longlong)local_200c;
      if (*(int *)(local_2048 + lVar5) != 0x4550) {
        return (ulonglong)(uint7)(int7)(int3)((uint)local_200c >> 8) << 8;
      }
      uVar9 = (ulonglong)*(ushort *)((longlong)auStack_2034 + lVar5);
      uVar1 = *(uint *)((longlong)auStack_2028 + lVar5 + 8);
      uVar14 = 0;
      iVar2 = 0;
      FUN_1800034b0(local_20a8);
      uVar4 = FUN_180003d70(local_20a8);
      uVar11 = uVar14 & 0xffffffff;
      if ((ushort)uVar14 < *(ushort *)((longlong)auStack_2042 + lVar5)) {
        puVar12 = (uint *)((longlong)auStack_2028 + uVar9 + lVar5);
        do {
          if ((uVar1 < puVar12[1]) || (*puVar12 <= uVar1)) {
            iVar3 = (int)uVar14;
          }
          else {
            iVar3 = 1;
          }
          if (((puVar12[7] >> 0x1d & 1) != 0) || (iVar3 != 0)) {
            uVar13 = puVar12[2];
            iVar2 = iVar2 + 1;
            iVar3 = fseek((FILE *)*param_1,puVar12[3],0);
            uVar4 = CONCAT44(extraout_var_00,iVar3);
            if (iVar3 != 0) goto LAB_180003307;
            sVar6 = fread(local_1048,1,0x1000,(FILE *)*param_1);
            if ((int)sVar6 == 0) {
              uVar14 = 0;
            }
            else {
              do {
                uVar10 = (uint)sVar6;
                if ((int)uVar13 < (int)(uint)sVar6) {
                  uVar10 = uVar13;
                }
                if ((int)uVar10 < 1) break;
                FUN_180003da0(local_20a8,(int *)local_1048,uVar10);
                uVar13 = uVar13 - uVar10;
                sVar7 = fread(local_1048,1,0x1000,(FILE *)*param_1);
                sVar6 = sVar7 & 0xffffffff;
              } while ((int)sVar7 != 0);
              uVar14 = 0;
            }
          }
          uVar4 = (ulonglong)*(ushort *)((longlong)auStack_2042 + lVar5);
          uVar13 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar13;
          puVar12 = puVar12 + 10;
        } while ((int)uVar13 < (int)(uint)*(ushort *)((longlong)auStack_2042 + lVar5));
        if (iVar2 != 0) {
          uVar8 = FUN_180003ea0(local_20a8,local_20b8);
          return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
        }
      }
LAB_180003307:
      return uVar4 & 0xffffffffffffff00;
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_03360  FUN_180003360  size=80 =====

uint FUN_180003360(undefined8 *param_1,long *param_2)

{
  uint in_EAX;
  
  if ((FILE *)*param_1 != (FILE *)0x0) {
    in_EAX = fseek((FILE *)*param_1,0,2);
    if (in_EAX == 0) {
      in_EAX = ftell((FILE *)*param_1);
      if (in_EAX != 0xffffffff) {
        *param_2 = in_EAX;
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== sub_033B0  FUN_1800033b0  size=196 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800033b0(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined1 auStack_1038 [32];
  undefined1 local_1018 [8];
  undefined4 auStack_1010 [13];
  int local_fdc;
  ulonglong local_18;
  undefined8 uStack_10;
  
  uStack_10 = 0x1800033c0;
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_1038;
  local_1018._0_2_ = local_1018._0_2_ & 0xff00;
  uVar3 = FUN_18001e3f0((ulonglong *)(local_1018 + 1),0,0xfff);
  if ((FILE *)*param_1 != (FILE *)0x0) {
    iVar2 = fseek((FILE *)*param_1,0,0);
    uVar3 = CONCAT44(extraout_var,iVar2);
    if ((((iVar2 == 0) &&
         (uVar3 = fread(local_1018,1,0x1000,(FILE *)*param_1), (int)uVar3 == 0x1000)) &&
        (uVar3 = 0x5a4d, local_1018._0_2_ == 0x5a4d)) &&
       ((uVar3 = (ulonglong)local_fdc, local_fdc < 0x1001 &&
        (*(int *)(local_1018 + uVar3) == 0x4550)))) {
      uVar1 = *(undefined4 *)((longlong)auStack_1010 + uVar3);
      *param_2 = uVar1;
      return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_03480  FUN_180003480  size=35 =====

void FUN_180003480(undefined8 *param_1)

{
  if ((FILE *)*param_1 != (FILE *)0x0) {
    fclose((FILE *)*param_1);
  }
  *param_1 = 0;
  return;
}



// ===== sub_034B0  FUN_1800034b0  size=17 =====

undefined4 * FUN_1800034b0(undefined4 *param_1)

{
  FUN_180003d70(param_1);
  return param_1;
}



// ===== sub_034D0  FUN_1800034d0  size=2205 =====

void FUN_1800034d0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *local_res18;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar11 = *(uint *)(param_1 + 0xc);
  uVar10 = *(uint *)(param_1 + 0x10);
  local_res18 = param_2;
  if (((ulonglong)param_2 & 3) != 0) {
    local_78 = *(undefined8 *)param_2;
    local_70 = *(undefined8 *)(param_2 + 2);
    local_68 = *(undefined8 *)(param_2 + 4);
    local_60 = *(undefined8 *)(param_2 + 6);
    local_58 = *(undefined8 *)(param_2 + 8);
    local_50 = *(undefined8 *)(param_2 + 10);
    local_48 = *(undefined8 *)(param_2 + 0xc);
    local_40 = *(undefined8 *)(param_2 + 0xe);
    local_res18 = (int *)&local_78;
  }
  iVar1 = local_res18[5];
  iVar2 = local_res18[7];
  uVar9 = (~uVar11 & *(uint *)(param_1 + 0x14) | uVar10 & uVar11) + *local_res18 + -0x28955b88 +
          *(int *)(param_1 + 8);
  uVar8 = (uVar9 * 0x80 | uVar9 >> 0x19) + uVar11;
  uVar9 = (~uVar8 & uVar10 | uVar11 & uVar8) + local_res18[1] + -0x173848aa +
          *(uint *)(param_1 + 0x14);
  uVar9 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar8;
  uVar10 = (~uVar9 & uVar11 | uVar9 & uVar8) + local_res18[2] + 0x242070db + uVar10;
  uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
  uVar11 = (~uVar10 & uVar8 | uVar9 & uVar10) + local_res18[3] + -0x3e423112 + uVar11;
  uVar11 = (uVar11 >> 10 | uVar11 * 0x400000) + uVar10;
  uVar8 = (~uVar11 & uVar9 | uVar10 & uVar11) + local_res18[4] + -0xa83f051 + uVar8;
  uVar8 = (uVar8 * 0x80 | uVar8 >> 0x19) + uVar11;
  uVar9 = (~uVar8 & uVar10 | uVar11 & uVar8) + iVar1 + 0x4787c62a + uVar9;
  uVar9 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar8;
  uVar10 = (~uVar9 & uVar11 | uVar9 & uVar8) + local_res18[6] + -0x57cfb9ed + uVar10;
  uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
  uVar11 = (~uVar10 & uVar8 | uVar9 & uVar10) + iVar2 + -0x2b96aff + uVar11;
  iVar3 = local_res18[10];
  iVar4 = local_res18[0xc];
  iVar5 = local_res18[0xd];
  uVar11 = (uVar11 >> 10 | uVar11 * 0x400000) + uVar10;
  uVar8 = (~uVar11 & uVar9 | uVar10 & uVar11) + local_res18[8] + 0x698098d8 + uVar8;
  uVar8 = (uVar8 * 0x80 | uVar8 >> 0x19) + uVar11;
  uVar9 = (~uVar8 & uVar10 | uVar11 & uVar8) + local_res18[9] + -0x74bb0851 + uVar9;
  uVar9 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar8;
  uVar10 = (~uVar9 & uVar11 | uVar9 & uVar8) + iVar3 + -0xa44f + uVar10;
  uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
  iVar6 = local_res18[0xe];
  uVar11 = (~uVar10 & uVar8 | uVar9 & uVar10) + local_res18[0xb] + -0x76a32842 + uVar11;
  uVar11 = (uVar11 >> 10 | uVar11 * 0x400000) + uVar10;
  uVar8 = (~uVar11 & uVar9 | uVar10 & uVar11) + iVar4 + 0x6b901122 + uVar8;
  uVar8 = (uVar8 * 0x80 | uVar8 >> 0x19) + uVar11;
  uVar9 = (~uVar8 & uVar10 | uVar11 & uVar8) + iVar5 + -0x2678e6d + uVar9;
  uVar9 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar8;
  uVar10 = (~uVar9 & uVar11 | uVar9 & uVar8) + iVar6 + -0x5986bc72 + uVar10;
  iVar7 = local_res18[0xf];
  uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
  uVar11 = (~uVar10 & uVar8 | uVar9 & uVar10) + iVar7 + 0x49b40821 + uVar11;
  uVar11 = (uVar11 >> 10 | uVar11 * 0x400000) + uVar10;
  uVar8 = (~uVar9 & uVar10 | uVar9 & uVar11) + local_res18[1] + -0x9e1da9e + uVar8;
  uVar8 = (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar11;
  uVar9 = (~uVar10 & uVar11 | uVar10 & uVar8) + local_res18[6] + -0x3fbf4cc0 + uVar9;
  uVar9 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar8;
  uVar10 = (~uVar11 & uVar8 | uVar9 & uVar11) + local_res18[0xb] + 0x265e5a51 + uVar10;
  uVar10 = (uVar10 * 0x4000 | uVar10 >> 0x12) + uVar9;
  uVar11 = (~uVar8 & uVar9 | uVar10 & uVar8) + *local_res18 + -0x16493856 + uVar11;
  uVar11 = (uVar11 >> 0xc | uVar11 * 0x100000) + uVar10;
  uVar8 = (~uVar9 & uVar10 | uVar9 & uVar11) + iVar1 + -0x29d0efa3 + uVar8;
  uVar8 = (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar11;
  uVar9 = (~uVar10 & uVar11 | uVar10 & uVar8) + iVar3 + 0x2441453 + uVar9;
  uVar9 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar8;
  uVar10 = (~uVar11 & uVar8 | uVar9 & uVar11) + iVar7 + -0x275e197f + uVar10;
  uVar10 = (uVar10 * 0x4000 | uVar10 >> 0x12) + uVar9;
  uVar11 = (~uVar8 & uVar9 | uVar10 & uVar8) + local_res18[4] + -0x182c0438 + uVar11;
  uVar11 = (uVar11 >> 0xc | uVar11 * 0x100000) + uVar10;
  uVar8 = (~uVar9 & uVar10 | uVar9 & uVar11) + local_res18[9] + 0x21e1cde6 + uVar8;
  uVar8 = (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar11;
  uVar9 = (~uVar10 & uVar11 | uVar10 & uVar8) + iVar6 + -0x3cc8f82a + uVar9;
  uVar9 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar8;
  uVar10 = (~uVar11 & uVar8 | uVar9 & uVar11) + local_res18[3] + -0xb2af279 + uVar10;
  uVar10 = (uVar10 * 0x4000 | uVar10 >> 0x12) + uVar9;
  uVar11 = (~uVar8 & uVar9 | uVar10 & uVar8) + local_res18[8] + 0x455a14ed + uVar11;
  uVar11 = (uVar11 >> 0xc | uVar11 * 0x100000) + uVar10;
  uVar8 = (~uVar9 & uVar10 | uVar9 & uVar11) + iVar5 + -0x561c16fb + uVar8;
  uVar8 = (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar11;
  uVar9 = (~uVar10 & uVar11 | uVar10 & uVar8) + local_res18[2] + -0x3105c08 + uVar9;
  uVar9 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar8;
  uVar10 = (~uVar11 & uVar8 | uVar9 & uVar11) + iVar2 + 0x676f02d9 + uVar10;
  uVar10 = (uVar10 * 0x4000 | uVar10 >> 0x12) + uVar9;
  uVar11 = (~uVar8 & uVar9 | uVar10 & uVar8) + iVar4 + -0x72d5b376 + uVar11;
  uVar11 = (uVar11 >> 0xc | uVar11 * 0x100000) + uVar10;
  uVar8 = (uVar9 ^ uVar10 ^ uVar11) + iVar1 + -0x5c6be + uVar8;
  uVar8 = (uVar8 * 0x10 | uVar8 >> 0x1c) + uVar11;
  uVar9 = (uVar10 ^ uVar11 ^ uVar8) + local_res18[8] + -0x788e097f + uVar9;
  uVar9 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar8;
  uVar10 = (uVar9 ^ uVar11 ^ uVar8) + local_res18[0xb] + 0x6d9d6122 + uVar10;
  uVar10 = (uVar10 * 0x10000 | uVar10 >> 0x10) + uVar9;
  uVar11 = (uVar9 ^ uVar10 ^ uVar8) + iVar6 + -0x21ac7f4 + uVar11;
  uVar11 = (uVar11 >> 9 | uVar11 * 0x800000) + uVar10;
  uVar8 = (uVar9 ^ uVar10 ^ uVar11) + local_res18[1] + -0x5b4115bc + uVar8;
  uVar8 = (uVar8 * 0x10 | uVar8 >> 0x1c) + uVar11;
  uVar9 = (uVar10 ^ uVar11 ^ uVar8) + local_res18[4] + 0x4bdecfa9 + uVar9;
  uVar9 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar8;
  uVar10 = (uVar9 ^ uVar11 ^ uVar8) + iVar2 + -0x944b4a0 + uVar10;
  uVar10 = (uVar10 * 0x10000 | uVar10 >> 0x10) + uVar9;
  uVar11 = (uVar9 ^ uVar10 ^ uVar8) + iVar3 + -0x41404390 + uVar11;
  uVar11 = (uVar11 >> 9 | uVar11 * 0x800000) + uVar10;
  uVar8 = (uVar9 ^ uVar10 ^ uVar11) + iVar5 + 0x289b7ec6 + uVar8;
  uVar8 = (uVar8 * 0x10 | uVar8 >> 0x1c) + uVar11;
  uVar9 = (uVar10 ^ uVar11 ^ uVar8) + *local_res18 + -0x155ed806 + uVar9;
  uVar9 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar8;
  uVar10 = (uVar9 ^ uVar11 ^ uVar8) + local_res18[3] + -0x2b10cf7b + uVar10;
  uVar10 = (uVar10 * 0x10000 | uVar10 >> 0x10) + uVar9;
  uVar11 = (uVar9 ^ uVar10 ^ uVar8) + local_res18[6] + 0x4881d05 + uVar11;
  uVar11 = (uVar11 >> 9 | uVar11 * 0x800000) + uVar10;
  uVar8 = (uVar9 ^ uVar10 ^ uVar11) + local_res18[9] + -0x262b2fc7 + uVar8;
  uVar8 = (uVar8 * 0x10 | uVar8 >> 0x1c) + uVar11;
  uVar9 = (uVar10 ^ uVar11 ^ uVar8) + iVar4 + -0x1924661b + uVar9;
  uVar9 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar8;
  uVar10 = (uVar9 ^ uVar11 ^ uVar8) + iVar7 + 0x1fa27cf8 + uVar10;
  uVar10 = (uVar10 * 0x10000 | uVar10 >> 0x10) + uVar9;
  uVar11 = (uVar9 ^ uVar10 ^ uVar8) + local_res18[2] + -0x3b53a99b + uVar11;
  uVar11 = (uVar11 >> 9 | uVar11 * 0x800000) + uVar10;
  uVar8 = ((~uVar9 | uVar11) ^ uVar10) + *local_res18 + -0xbd6ddbc + uVar8;
  uVar8 = (uVar8 * 0x40 | uVar8 >> 0x1a) + uVar11;
  uVar9 = ((~uVar10 | uVar8) ^ uVar11) + iVar2 + 0x432aff97 + uVar9;
  uVar9 = (uVar9 * 0x400 | uVar9 >> 0x16) + uVar8;
  uVar10 = ((~uVar11 | uVar9) ^ uVar8) + iVar6 + -0x546bdc59 + uVar10;
  uVar10 = (uVar10 * 0x8000 | uVar10 >> 0x11) + uVar9;
  uVar11 = ((~uVar8 | uVar10) ^ uVar9) + iVar1 + -0x36c5fc7 + uVar11;
  uVar11 = (uVar11 >> 0xb | uVar11 * 0x200000) + uVar10;
  uVar8 = ((~uVar9 | uVar11) ^ uVar10) + iVar4 + 0x655b59c3 + uVar8;
  uVar8 = (uVar8 * 0x40 | uVar8 >> 0x1a) + uVar11;
  uVar9 = ((~uVar10 | uVar8) ^ uVar11) + local_res18[3] + -0x70f3336e + uVar9;
  uVar9 = (uVar9 * 0x400 | uVar9 >> 0x16) + uVar8;
  uVar10 = ((~uVar11 | uVar9) ^ uVar8) + iVar3 + -0x100b83 + uVar10;
  uVar10 = (uVar10 * 0x8000 | uVar10 >> 0x11) + uVar9;
  uVar11 = ((~uVar8 | uVar10) ^ uVar9) + local_res18[1] + -0x7a7ba22f + uVar11;
  uVar11 = (uVar11 >> 0xb | uVar11 * 0x200000) + uVar10;
  uVar8 = ((~uVar9 | uVar11) ^ uVar10) + local_res18[8] + 0x6fa87e4f + uVar8;
  uVar8 = (uVar8 * 0x40 | uVar8 >> 0x1a) + uVar11;
  uVar9 = ((~uVar10 | uVar8) ^ uVar11) + iVar7 + -0x1d31920 + uVar9;
  uVar9 = (uVar9 * 0x400 | uVar9 >> 0x16) + uVar8;
  uVar10 = ((~uVar11 | uVar9) ^ uVar8) + local_res18[6] + -0x5cfebcec + uVar10;
  uVar10 = (uVar10 * 0x8000 | uVar10 >> 0x11) + uVar9;
  uVar11 = ((~uVar8 | uVar10) ^ uVar9) + iVar5 + 0x4e0811a1 + uVar11;
  uVar11 = (uVar11 >> 0xb | uVar11 * 0x200000) + uVar10;
  uVar8 = ((~uVar9 | uVar11) ^ uVar10) + local_res18[4] + -0x8ac817e + uVar8;
  uVar8 = (uVar8 * 0x40 | uVar8 >> 0x1a) + uVar11;
  uVar9 = ((~uVar10 | uVar8) ^ uVar11) + local_res18[0xb] + -0x42c50dcb + uVar9;
  uVar9 = (uVar9 * 0x400 | uVar9 >> 0x16) + uVar8;
  uVar10 = ((~uVar11 | uVar9) ^ uVar8) + local_res18[2] + 0x2ad7d2bb + uVar10;
  uVar10 = (uVar10 * 0x8000 | uVar10 >> 0x11) + uVar9;
  uVar11 = ((~uVar8 | uVar10) ^ uVar9) + local_res18[9] + -0x14792c6f + uVar11;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar8;
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar10;
  *(uint *)(param_1 + 0xc) = (uVar11 >> 0xb | uVar11 * 0x200000) + *(int *)(param_1 + 0xc) + uVar10;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar9;
  return;
}



// ===== sub_03D70  FUN_180003d70  size=36 =====

void FUN_180003d70(undefined4 *param_1)

{
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



// ===== sub_03DA0  FUN_180003da0  size=243 =====

void FUN_180003da0(uint *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  if (0 < (int)param_3) {
    uVar3 = *param_1;
    *param_1 = *param_1 + param_3 * 8;
    uVar3 = uVar3 >> 3 & 0x3f;
    param_1[1] = param_1[1] + ((int)param_3 >> 0x1d);
    if (*param_1 < param_3 * 8) {
      param_1[1] = param_1[1] + 1;
    }
    if (uVar3 != 0) {
      if ((int)(uVar3 + param_3) < 0x41) {
        uVar1 = param_3;
      }
      else {
        uVar1 = 0x40 - uVar3;
      }
      memcpy((void *)((longlong)(int)uVar3 + 0x18 + (longlong)param_1),param_2,(longlong)(int)uVar1)
      ;
      if ((int)(uVar1 + uVar3) < 0x40) {
        return;
      }
      param_2 = (int *)((longlong)param_2 + (longlong)(int)uVar1);
      param_3 = param_3 - uVar1;
      FUN_1800034d0((longlong)param_1,(int *)(param_1 + 6));
    }
    if (0x3f < (int)param_3) {
      uVar2 = (ulonglong)(param_3 >> 6);
      param_3 = param_3 + (param_3 >> 6) * -0x40;
      do {
        FUN_1800034d0((longlong)param_1,param_2);
        param_2 = param_2 + 0x10;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    if (param_3 != 0) {
      memcpy(param_1 + 6,param_2,(longlong)(int)param_3);
    }
  }
  return;
}



// ===== sub_03EA0  FUN_180003ea0  size=240 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180003ea0(uint *param_1,undefined1 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_38 [32];
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  ulonglong local_10;
  
  local_10 = DAT_1800340e8 ^ (ulonglong)auStack_38;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  local_14 = (undefined1)uVar4;
  local_18 = (undefined1)uVar3;
  local_17 = (undefined1)(uVar3 >> 8);
  local_16 = (undefined1)(uVar3 >> 0x10);
  local_15 = (undefined1)(uVar3 >> 0x18);
  local_13 = (undefined1)(uVar4 >> 8);
  local_11 = (undefined1)(uVar4 >> 0x18);
  local_12 = (undefined1)(uVar4 >> 0x10);
  FUN_180003da0(param_1,(int *)&DAT_180037680,(-(uVar3 >> 3) - 9 & 0x3f) + 1);
  FUN_180003da0(param_1,(int *)&local_18,8);
  lVar2 = 0;
  uVar3 = 0;
  do {
    uVar4 = uVar3 + 1;
    lVar1 = lVar2 >> 2;
    lVar2 = lVar2 + 1;
    *param_2 = (char)(param_1[lVar1 + 2] >> (sbyte)((uVar3 & 3) << 3));
    param_2 = param_2 + 1;
    uVar3 = uVar4;
  } while ((int)uVar4 < 0x10);
  return;
}



// ===== sub_03F90  FUN_180003f90  size=822 =====

ulonglong FUN_180003f90(longlong *param_1,short *param_2)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (*(uint *)(param_2 + 0x10) < 0x58c) {
    FUN_18001a7f4(L"!\"라이브러리의 CCSAuth 의 data[] 용량 부족!\"",L"..\\csauth3_1.cpp",
                  0x21);
    uVar4 = 0xbc2;
  }
  else {
    sVar1 = *param_2;
    if (sVar1 == 0) {
      if (param_2[1] == 0) {
        uVar3 = (**(code **)(*param_1 + 0x10))
                          (param_1,(char)param_2[0x14],*(undefined8 *)(param_2 + 0xc),0);
        uVar4 = (ulonglong)uVar3;
      }
      else if (param_2[1] == 1) {
        uVar3 = (**(code **)(*param_1 + 0x10))
                          (param_1,(char)param_2[0x14],*(undefined8 *)(param_2 + 0xc),
                           *(undefined4 *)(param_2 + 0x16));
        uVar4 = (ulonglong)uVar3;
      }
      else {
        uVar4 = 0xbbb;
      }
      lVar2 = *(longlong *)(param_2 + 0xc);
      if ((uint)uVar4 < 3000) {
        FUN_18000bef0("[%08X/%08X/%08X] [Init] return : %d",(ulonglong)*(uint *)(lVar2 + 0x70),
                      (ulonglong)*(uint *)(lVar2 + 100),(ulonglong)*(uint *)(lVar2 + 0x68));
      }
      else {
        *(undefined1 *)(lVar2 + 0x588) = 1;
        FUN_18000bde0("[%08X/%08X/%08X] [Init] [ERROR] return : %d",
                      (ulonglong)*(uint *)(lVar2 + 0x70),(ulonglong)*(uint *)(lVar2 + 100),
                      (ulonglong)*(uint *)(lVar2 + 0x68));
      }
    }
    else if (sVar1 == 1) {
      if (param_2[1] == 0) {
        uVar3 = (**(code **)(*param_1 + 0x18))(param_1,*(undefined8 *)(param_2 + 0xc),0);
        uVar4 = (ulonglong)uVar3;
      }
      else {
        uVar4 = 0xbbb;
      }
      lVar2 = *(longlong *)(param_2 + 0xc);
      if ((uint)uVar4 < 3000) {
        FUN_18000bef0("[%08X/%08X/%08X] [Close] return : %d",(ulonglong)*(uint *)(lVar2 + 0x70),
                      (ulonglong)*(uint *)(lVar2 + 100),(ulonglong)*(uint *)(lVar2 + 0x68));
      }
      else {
        *(undefined1 *)(lVar2 + 0x588) = 1;
        FUN_18000bde0("[%08X/%08X/%08X] [Close] [ERROR] return : %d",
                      (ulonglong)*(uint *)(lVar2 + 0x70),(ulonglong)*(uint *)(lVar2 + 100),
                      (ulonglong)*(uint *)(lVar2 + 0x68));
      }
    }
    else if (sVar1 == 2) {
      if (param_2[1] == 0) {
        uVar3 = (**(code **)(*param_1 + 0x20))
                          (param_1,*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 0x14),
                           *(undefined4 *)(param_2 + 8),*(undefined8 *)(param_2 + 0xc));
        uVar4 = (ulonglong)uVar3;
      }
      else {
        uVar4 = 0xbbb;
      }
      lVar2 = *(longlong *)(param_2 + 0xc);
      if ((uint)uVar4 < 3000) {
        FUN_18000bef0("[%08X/%08X/%08X] [Get] return : %d",(ulonglong)*(uint *)(lVar2 + 0x70),
                      (ulonglong)*(uint *)(lVar2 + 100),(ulonglong)*(uint *)(lVar2 + 0x68));
      }
      else {
        *(undefined1 *)(lVar2 + 0x588) = 1;
        FUN_18000bde0("[%08X/%08X/%08X] [Get] [ERROR] return : %d",
                      (ulonglong)*(uint *)(lVar2 + 0x70),(ulonglong)*(uint *)(lVar2 + 100),
                      (ulonglong)*(uint *)(lVar2 + 0x68));
      }
    }
    else if (sVar1 == 3) {
      if (param_2[1] == 0) {
        uVar3 = (**(code **)(*param_1 + 0x28))
                          (param_1,*(undefined8 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x14),
                           *(undefined4 *)(param_2 + 8),*(undefined8 *)(param_2 + 0xc));
        uVar4 = (ulonglong)uVar3;
      }
      else {
        uVar4 = 0xbbb;
      }
      lVar2 = *(longlong *)(param_2 + 0xc);
      if ((uint)uVar4 < 3000) {
        FUN_18000bef0("[%08X/%08X/%08X] [Check] return : %d",(ulonglong)*(uint *)(lVar2 + 0x70),
                      (ulonglong)*(uint *)(lVar2 + 100),(ulonglong)*(uint *)(lVar2 + 0x68));
      }
      else {
        *(undefined1 *)(lVar2 + 0x588) = 1;
        FUN_18000bde0("[%08X/%08X/%08X] [Check] [ERROR] return : %d",
                      (ulonglong)*(uint *)(lVar2 + 0x70),(ulonglong)*(uint *)(lVar2 + 100),
                      (ulonglong)*(uint *)(lVar2 + 0x68));
      }
      FUN_180004f60(param_1,2,(uint *)(lVar2 + 8));
    }
    else {
      if (sVar1 != 4) {
        return 0xbba;
      }
      if (param_2[1] == 0) {
        uVar4 = FUN_180004cd0(param_1,*(longlong *)(param_2 + 0xc),
                              (ulonglong)*(uint *)(param_2 + 0x14),(char *)(param_2 + 0x16));
        uVar4 = uVar4 & 0xffffffff;
      }
      else {
        uVar4 = 0xbbb;
      }
      lVar2 = *(longlong *)(param_2 + 0xc);
      if ((int)uVar4 == 0) {
        FUN_18000bef0("[%08X/%08X/%08X] [SetUserInfo] return : %d",
                      (ulonglong)*(uint *)(lVar2 + 0x70),(ulonglong)*(uint *)(lVar2 + 100),
                      (ulonglong)*(uint *)(lVar2 + 0x68));
      }
      else {
        *(undefined1 *)(lVar2 + 0x588) = 1;
        FUN_18000bde0("[%08X/%08X/%08X] [SetUserInfo] [ERROR] return : %d",
                      (ulonglong)*(uint *)(lVar2 + 0x70),(ulonglong)*(uint *)(lVar2 + 100),
                      (ulonglong)*(uint *)(lVar2 + 0x68));
      }
    }
  }
  return uVar4;
}



// ===== sub_042D0  FUN_1800042d0  size=63 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1800042d0(void)

{
  FUN_180004eb0();
  _DAT_180039400 = CCSAuth::vftable;
  return &DAT_180039400;
}



// ===== sub_04310  FUN_180004310  size=33 =====

undefined8 * FUN_180004310(undefined8 *param_1,byte param_2)

{
  undefined8 *_Memory;
  
  _Memory = param_1;
  FUN_180004340(param_1);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return param_1;
}



// ===== sub_04340  FUN_180004340  size=37 =====

void FUN_180004340(undefined8 *param_1)

{
  *param_1 = CCSAuth::vftable;
  FUN_180004f40(param_1);
  return;
}



// ===== sub_04370  FUN_180004370  size=318 =====

undefined8 FUN_180004370(longlong *param_1,char param_2,ulonglong *param_3,int param_4)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  char cVar5;
  
  cVar5 = '\x01';
  plVar4 = param_1;
  uVar2 = FUN_180004f70(param_1,1,(uint *)(param_3 + 1));
  if ((char)uVar2 == cVar5) {
    uVar3 = (**(code **)(*plVar4 + 0x18))();
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    FUN_180004f60(param_1,1,(uint *)(param_3 + 1));
  }
  FUN_18001e3f0(param_3,0,0x58c);
  *(undefined2 *)((longlong)param_3 + 0x4c) = 0x20;
  *(undefined2 *)((longlong)param_3 + 2) = 0x58c;
  *(undefined2 *)((longlong)param_3 + 0x47a) = 0x100;
  *(undefined2 *)((longlong)param_3 + 0x6c) = 0xffff;
  *(undefined2 *)param_3 = 0;
  *(undefined4 *)((longlong)param_3 + 4) = 0x11223344;
  if (param_2 == '\x01') {
    FUN_180004f50(param_1,0x10,(uint *)(param_3 + 1));
  }
  if (DAT_1800387b0 != 0) {
    *(int *)(param_3 + 0xe) = DAT_1800387b0;
  }
  if (param_4 == 0) {
    plVar4 = param_1;
    uVar1 = FUN_1800053a0();
    *(short *)(param_3 + 0xb) = (short)uVar1;
    plVar4 = (longlong *)FUN_180004dd0(plVar4,uVar1 & 0xffff);
  }
  else {
    *(short *)((longlong)param_3 + 0x5a) = (short)param_4;
    plVar4 = (longlong *)FUN_180004dd0(param_1,param_4);
  }
  if (plVar4 == (longlong *)0x0) {
    uVar3 = 0xb5d;
  }
  else {
    uVar3 = (**(code **)(*plVar4 + 8))(plVar4,param_3);
    if ((int)uVar3 == 0) {
      FUN_180005d00();
      FUN_180004f50(param_1,1,(uint *)(param_3 + 1));
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ===== sub_044B0  FUN_1800044b0  size=663 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800044b0(longlong *param_1,byte *param_2,uint *param_3,undefined4 param_4,
                       longlong param_5)

{
  uint uVar1;
  ulonglong uVar2;
  __time64_t _Var3;
  __time64_t _Var4;
  longlong *plVar5;
  int iVar6;
  undefined1 auStack_2898 [32];
  longlong local_2878;
  uint local_2870;
  uint local_2868;
  char *local_2860;
  undefined8 local_2858;
  char local_2848;
  ulonglong local_2847 [1279];
  ulonglong local_48;
  undefined8 uStack_38;
  
  uStack_38 = 0x1800044c3;
  local_2858 = 0xfffffffffffffffe;
  local_48 = DAT_1800340e8 ^ (ulonglong)auStack_2898;
  local_2848 = '\0';
  FUN_18001e3f0(local_2847,0,0x27ff);
  if (*(int *)(param_5 + 4) == 0x11223344) {
    _Var3 = _time64((__time64_t *)0x0);
    if ((DAT_180092e94 & 1) == 0) {
      DAT_180092e94 = DAT_180092e94 | 1;
      _Var4 = _time64((__time64_t *)0x0);
      DAT_180092e90 = (int)_Var4;
    }
    iVar6 = (int)_Var3;
    if ((uint)(DAT_180039364 * 0x3c) < (uint)(iVar6 - DAT_180092e90)) {
      DAT_180092e90 = iVar6;
      FUN_180012080();
    }
    if (*(char *)(param_5 + 0x588) == '\x01') {
      *param_3 = 0;
      uVar2 = 0;
    }
    else {
      if ((DAT_180092e94 & 2) == 0) {
        DAT_180092e94 = DAT_180092e94 | 2;
        _Var3 = _time64((__time64_t *)0x0);
        DAT_180092e8c = (int)_Var3;
      }
      if (DAT_180038bc4 < (uint)(iVar6 - DAT_180092e8c)) {
        DAT_180092e8c = iVar6;
        FUN_1800068a0((longlong *)&DAT_180038b90);
      }
      if (*(char *)(param_5 + 0x60) == '\x01') {
        FUN_180004f70(param_1,0x10,(uint *)(param_5 + 8));
        uVar2 = (**(code **)(*param_1 + 0x10))();
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
      uVar2 = FUN_180004f70(param_1,1,(uint *)(param_5 + 8));
      if ((char)uVar2 == '\0') {
        uVar2 = 0xb54;
      }
      else {
        uVar2 = FUN_180004f70(param_1,8,(uint *)(param_5 + 8));
        if ((char)uVar2 == '\x01') {
          uVar2 = 0xb55;
        }
        else {
          uVar2 = FUN_180004f70(param_1,2,(uint *)(param_5 + 8));
          if ((char)uVar2 == '\x01') {
            uVar2 = 0xced;
            if (*(short *)(param_5 + 0x6c) == 0) {
              uVar2 = 0xce4;
            }
          }
          else {
            if (*(ushort *)(param_5 + 0x5a) == 0) {
              plVar5 = (longlong *)FUN_180004dd0(param_1,(uint)*(ushort *)(param_5 + 0x58));
            }
            else {
              plVar5 = (longlong *)FUN_180004dd0(param_1,(uint)*(ushort *)(param_5 + 0x5a));
            }
            if (plVar5 == (longlong *)0x0) {
              uVar2 = 0xb59;
            }
            else {
              *(short *)(param_5 + 0x6c) = *(short *)(param_5 + 0x6c) + 1;
              FUN_180004f50(param_1,2,(uint *)(param_5 + 8));
              local_2878 = param_5;
              uVar1 = (**(code **)(*plVar5 + 0x18))(plVar5,param_2,param_3,param_4);
              local_2878._0_4_ = 0x2800;
              local_2860 = FUN_1800053e0(param_1,param_2,*param_3,&local_2848);
              local_2870 = *param_3;
              local_2878 = CONCAT44(local_2878._4_4_,(uint)*(ushort *)(param_5 + 0x6c));
              local_2868 = uVar1;
              FUN_18000bef0("[%08X/%08X/%08X] [GetPacket] seq : %d, size : %d, ret : %d, %s",
                            (ulonglong)*(uint *)(param_5 + 0x70),(ulonglong)*(uint *)(param_5 + 100)
                            ,(ulonglong)*(uint *)(param_5 + 0x68));
              uVar2 = (ulonglong)uVar1;
            }
          }
        }
      }
    }
  }
  else {
    uVar2 = 0xc84;
  }
  return uVar2;
}



// ===== sub_04750  FUN_180004750  size=1207 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180004750(longlong *param_1,byte *param_2,uint param_3,undefined4 param_4,
                       longlong param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  code *pcVar10;
  undefined1 auStackY_28a8 [32];
  uint local_2860;
  undefined4 local_285c;
  char local_2858;
  ulonglong local_2857 [1279];
  ulonglong local_58;
  
  local_58 = DAT_1800340e8 ^ (ulonglong)auStackY_28a8;
  local_2858 = '\0';
  local_285c = param_4;
  FUN_18001e3f0(local_2857,0,0x27ff);
  if ((*(int *)(param_5 + 4) != 0x11223344) || (*(char *)(param_5 + 0x588) == '\x01')) {
    return 0;
  }
  plVar7 = param_1;
  uVar2 = FUN_1800053a0();
  uVar3 = FUN_1800053c0();
  local_2860 = 0;
  uVar6 = FUN_180004f70(plVar7,1,(uint *)(param_5 + 8));
  if ((char)uVar6 == '\0') {
    return 0xb56;
  }
  uVar6 = FUN_180004f70(plVar7,8,(uint *)(param_5 + 8));
  if ((char)uVar6 == '\x01') {
    return 0xb55;
  }
  uVar6 = FUN_180004f70(plVar7,2,(uint *)(param_5 + 8));
  if ((char)uVar6 == '\0') {
    return 0xb57;
  }
  if (*(ushort *)(param_5 + 0x5a) == 0) {
    plVar7 = (longlong *)FUN_180004dd0(plVar7,uVar2);
    if (plVar7 == (longlong *)0x0) {
      return 0xb59;
    }
    FUN_18000bef0("[%08X/%08X/%08X] [Check] GetProtocolNumberFromHeader : seq : %d, size : %d, current p : %d, receiced p : %d"
                  ,(ulonglong)*(uint *)(param_5 + 0x70),(ulonglong)*(uint *)(param_5 + 100),
                  (ulonglong)*(uint *)(param_5 + 0x68));
    uVar6 = FUN_180011ea0(plVar7,(undefined8 *)param_2,param_3,*(uint *)(param_5 + 0x70),
                          (uint)*(ushort *)(param_5 + 0x6c),&local_2860);
    if ((int)uVar6 != 0) {
      FUN_18000bef0("[%08X/%08X/%08X] [Check] [ERROR] GetProtocolNumberFromHeader failed - ret : %d"
                    ,(ulonglong)*(uint *)(param_5 + 0x70),(ulonglong)*(uint *)(param_5 + 100),
                    (ulonglong)*(uint *)(param_5 + 0x68));
      if ((int)uVar6 == 0xcea) {
        return 0xcf2;
      }
      return uVar6 & 0xffffffff;
    }
    if (local_2860 == 0) {
      return 0xceb;
    }
    if (DAT_1800393ad != '\x01') {
      if (local_2860 < uVar2) {
        FUN_18000bef0("[%08X/%08X/%08X] [Check] [ERROR] Protocol : %d, %d",
                      (ulonglong)*(uint *)(param_5 + 0x70),(ulonglong)*(uint *)(param_5 + 100),
                      (ulonglong)*(uint *)(param_5 + 0x68));
        return 0xce6;
      }
      if (5 < local_2860) {
        return 0xce5;
      }
      if (local_2860 == uVar2) {
        *(short *)(param_5 + 0x5a) = (short)local_2860;
      }
      else {
        *(short *)(param_5 + 0x5a) = (short)local_2860;
        *(undefined1 *)(param_5 + 0x60) = 1;
      }
      cVar1 = FUN_180004f90(param_1,local_2860 & 0xffff,DAT_180038bd0,DAT_180038bcc,DAT_180038bc8);
      if (cVar1 == '\x01') {
        plVar9 = param_1;
        uVar4 = FUN_1800053a0();
        uVar8 = FUN_1800055f0(plVar9,&DAT_180038ce0,uVar4);
        if ((char)uVar8 == '\x01') {
          uVar4 = FUN_1800053a0();
          FUN_18000bcb0("[Check] Protocol Update : %d -> %d (percent : %d / Period : %d / MinCount : %d)"
                        ,(ulonglong)uVar2,(ulonglong)uVar4,(ulonglong)DAT_180038bd0);
          if (DAT_1800387c8 != (code *)0x0) {
            pcVar10 = DAT_1800387c8;
            uVar5 = FUN_1800053a0();
            (*pcVar10)(0,uVar2,uVar5);
          }
        }
      }
    }
  }
  else {
    plVar7 = (longlong *)FUN_180004dd0(plVar7,(uint)*(ushort *)(param_5 + 0x5a));
    if (plVar7 == (longlong *)0x0) {
      return 0xb59;
    }
  }
  if (DAT_1800387b4 != 0) {
    *(int *)(param_5 + 0x74) = DAT_1800387b4;
  }
  FUN_1800053e0(param_1,param_2,param_3,&local_2858);
  FUN_18000bef0("[%08X/%08X/%08X] [CheckPacket] seq : %d, size : %d, %s",
                (ulonglong)*(uint *)(param_5 + 0x70),(ulonglong)*(uint *)(param_5 + 100),
                (ulonglong)*(uint *)(param_5 + 0x68));
  uVar6 = (**(code **)(*plVar7 + 0x20))(plVar7,param_2,param_3,local_285c);
  if ((int)uVar6 == 0xbae) {
    if (*(char *)(param_5 + 0x60) == '\0') {
      uVar6 = 0xd4b;
    }
    else {
      uVar6 = (**(code **)(*param_1 + 0x18))(param_1,param_5,*(undefined2 *)(param_5 + 0x58));
    }
  }
  else if ((int)uVar6 == 0) {
    if ((*(short *)(param_5 + 0x6c) == (short)uVar6) && (DAT_1800393ae == (char)uVar6)) {
      if ((DAT_180038bd4 != 0) && (DAT_180038bd4 < *(uint *)(param_5 + 0x5c))) {
        FUN_18000bde0("[%08X/%08X/%08X] [Check] Too high ggversion! : %d ( limit : %d )",
                      (ulonglong)*(uint *)(param_5 + 0x70),(ulonglong)*(uint *)(param_5 + 100),
                      (ulonglong)*(uint *)(param_5 + 0x68));
        return 0xcf3;
      }
      uVar6 = FUN_180004f70(param_1,0x10,(uint *)(param_5 + 8));
      if (((char)uVar6 == '\x01') && (*(uint *)(param_5 + 0x5c) < uVar3)) {
        return 0xce7;
      }
      cVar1 = FUN_180005160(param_1,*(uint *)(param_5 + 0x5c),DAT_180038bd0,(ulonglong)DAT_180038bcc
                            ,DAT_180038bc8);
      if (cVar1 == '\x01') {
        uVar2 = FUN_1800053c0();
        FUN_18000bcb0("[Check] GGVersion Update : %d -> %d (percent : %d / Period : %d / MinCount : %d)"
                      ,(ulonglong)uVar3,(ulonglong)uVar2,(ulonglong)DAT_180038bd0);
        if (DAT_1800387c8 != (code *)0x0) {
          pcVar10 = DAT_1800387c8;
          uVar5 = FUN_1800053c0();
          (*pcVar10)(1,uVar3,uVar5);
        }
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}



// ===== sub_04C10  FUN_180004c10  size=183 =====

undefined8 FUN_180004c10(undefined8 param_1,longlong param_2,int param_3)

{
  int iVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_2 + 4) != 0x11223344) {
    return 0;
  }
  uVar4 = param_1;
  uVar2 = FUN_180004f70(param_1,1,(uint *)(param_2 + 8));
  if ((char)uVar2 != '\0') {
    if (param_3 == 0) {
      iVar1 = FUN_1800053a0();
      plVar3 = (longlong *)FUN_180004dd0(uVar4,iVar1);
    }
    else {
      plVar3 = (longlong *)FUN_180004dd0(uVar4,param_3);
    }
    if (plVar3 == (longlong *)0x0) {
      return 0xb59;
    }
    uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,param_2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    FUN_180005d50();
    FUN_180004f60(param_1,1,(uint *)(param_2 + 8));
  }
  return 0;
}



// ===== sub_04CD0  FUN_180004cd0  size=239 =====

undefined8 FUN_180004cd0(undefined8 param_1,longlong param_2,undefined8 param_3,char *param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = (int)param_3;
  if (*(char *)(param_2 + 0x588) == '\x01') {
    return 0;
  }
  if (iVar4 == 0) {
    lVar3 = param_2 + 0x510;
    lVar2 = lVar3 - (longlong)param_4;
    do {
      cVar1 = *param_4;
      param_4 = param_4 + 1;
      param_4[lVar2 + -1] = cVar1;
    } while (cVar1 != '\0');
    FUN_18000bef0("[SetUserInfo] UserId : %s",lVar3,param_3,param_4);
  }
  else if (iVar4 == 1) {
    lVar3 = param_2 + 0x530;
    lVar2 = lVar3 - (longlong)param_4;
    do {
      cVar1 = *param_4;
      param_4 = param_4 + 1;
      param_4[lVar2 + -1] = cVar1;
    } while (cVar1 != '\0');
    FUN_18000bef0("[SetUserInfo] User IP : %s",lVar3,param_3,param_4);
  }
  else {
    if (iVar4 != 2) {
      return 0xbbc;
    }
    lVar3 = param_2 + 0x548;
    lVar2 = lVar3 - (longlong)param_4;
    do {
      cVar1 = *param_4;
      param_4 = param_4 + 1;
      param_4[lVar2 + -1] = cVar1;
    } while (cVar1 != '\0');
    FUN_18000bef0("[SetUserInfo] User Extend Info : %s",lVar3,param_3,param_4);
  }
  if (lVar3 == 0) {
    return 0xbbc;
  }
  return 0;
}



// ===== sub_04DC0  FUN_180004dc0  size=3 =====

undefined8 FUN_180004dc0(void)

{
  return 0;
}



// ===== sub_04DD0  FUN_180004dd0  size=214 =====

undefined * FUN_180004dd0(undefined8 param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 1) {
    if ((DAT_180092e88 & 1) == 0) {
      DAT_180092e88 = DAT_180092e88 | 1;
      FUN_18000c5c0();
      atexit((_func_5014 *)&LAB_18002a5b0);
    }
    puVar1 = &DAT_180090bf0;
  }
  else if (param_2 == 2) {
    if ((DAT_180092e88 & 2) == 0) {
      DAT_180092e88 = DAT_180092e88 | 2;
      FUN_18000e0f0();
      atexit((_func_5014 *)&LAB_18002a5a0);
    }
    puVar1 = &DAT_18008e950;
  }
  else if (param_2 == 3) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_2 == 4) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_2 == 5) {
    if ((DAT_180092e88 & 4) == 0) {
      DAT_180092e88 = DAT_180092e88 | 4;
      FUN_18000fd60();
      atexit((_func_5014 *)&LAB_18002a590);
    }
    puVar1 = &DAT_18008c6b0;
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}



// ===== sub_04EB0  FUN_180004eb0  size=81 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_180004eb0(void)

{
  _DAT_180039400 = CCSAuth3Base::vftable;
  printf("VERSION_PROTOCOL\t\t: %d\n",5);
  printf("VERSION_CS3MODULE\t\t: %d\n",0x35);
  printf("VERSION_GGSRV30\t\t: %d\n",1);
  return &DAT_180039400;
}



// ===== sub_04F10  FUN_180004f10  size=33 =====

undefined8 * FUN_180004f10(undefined8 *param_1,byte param_2)

{
  undefined8 *_Memory;
  
  _Memory = param_1;
  FUN_180004f40(param_1);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return param_1;
}



// ===== sub_04F40  FUN_180004f40  size=11 =====

void FUN_180004f40(undefined8 *param_1)

{
  *param_1 = CCSAuth3Base::vftable;
  return;
}



// ===== sub_04F50  FUN_180004f50  size=10 =====

void FUN_180004f50(undefined8 param_1,uint param_2,uint *param_3)

{
  if (param_3 != (uint *)0x0) {
    *param_3 = *param_3 | param_2;
  }
  return;
}



// ===== sub_04F60  FUN_180004f60  size=12 =====

void FUN_180004f60(undefined8 param_1,uint param_2,uint *param_3)

{
  if (param_3 != (uint *)0x0) {
    *param_3 = *param_3 & ~param_2;
  }
  return;
}



// ===== sub_04F70  FUN_180004f70  size=19 =====

ulonglong FUN_180004f70(undefined8 param_1,uint param_2,uint *param_3)

{
  ulonglong in_RAX;
  
  if (param_3 == (uint *)0x0) {
    return in_RAX & 0xffffffffffffff00;
  }
  return (ulonglong)CONCAT31((int3)((*param_3 & param_2) >> 8),(*param_3 & param_2) == param_2);
}



// ===== sub_04F90  FUN_180004f90  size=454 =====

undefined1 FUN_180004f90(undefined8 param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  __time64_t _Var2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800393d8);
  uVar7 = 0;
  if ((DAT_18008c044 & 1) == 0) {
    DAT_18008c044 = DAT_18008c044 | 1;
    _Var2 = _time64((__time64_t *)0x0);
    DAT_18008c040 = (uint)_Var2;
  }
  if ((DAT_18008c044 & 2) == 0) {
    DAT_18008c044 = DAT_18008c044 | 2;
    FUN_18001e3f0((ulonglong *)&DAT_18008bd20,0,800);
  }
  _Var2 = _time64((__time64_t *)0x0);
  uVar4 = (uint)_Var2;
  if ((param_4 * 0x3c + DAT_18008c040 < uVar4) || (uVar4 < DAT_18008c040)) {
    if (param_3 < 0x65) {
      uVar5 = 0;
      puVar3 = &DAT_18008bd24;
      do {
        uVar1 = *puVar3;
        if (uVar1 == 0) break;
        if (((DAT_18008bd00 * param_3) / 100 <= uVar1) && (param_5 < uVar1)) {
          FUN_1800053b0(param_1,(&DAT_18008bd20)[(ulonglong)uVar5 * 2]);
          uVar7 = 1;
          break;
        }
        uVar5 = uVar5 + 1;
        puVar3 = puVar3 + 2;
      } while (uVar5 < 100);
      FUN_18001e3f0((ulonglong *)&DAT_18008bd20,0,800);
      DAT_18008bd00 = 0;
      DAT_18008c040 = uVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800393d8);
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800393d8);
      uVar7 = 0;
    }
  }
  else {
    DAT_18008bd00 = DAT_18008bd00 + 1;
    if (DAT_180036614 < param_2) {
      uVar6 = 0;
      puVar3 = &DAT_18008bd20;
      do {
        if (*puVar3 == param_2) {
          (&DAT_18008bd24)[uVar6 * 2] = (&DAT_18008bd24)[uVar6 * 2] + 1;
          break;
        }
        if (*puVar3 == 0) {
          (&DAT_18008bd20)[uVar6 * 2] = param_2;
          (&DAT_18008bd24)[uVar6 * 2] = (&DAT_18008bd24)[uVar6 * 2] + 1;
          break;
        }
        uVar4 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar4;
        puVar3 = puVar3 + 2;
      } while (uVar4 < 100);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800393d8);
      uVar7 = 0;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800393d8);
      uVar7 = 0;
    }
  }
  return uVar7;
}



// ===== sub_05160  FUN_180005160  size=563 =====

undefined1
FUN_180005160(undefined8 param_1,uint param_2,uint param_3,undefined8 param_4,uint param_5)

{
  uint uVar1;
  __time64_t _Var2;
  uint *puVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 uVar10;
  
  iVar9 = (int)param_4;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800393b0);
  uVar10 = 0;
  if ((DAT_18008c374 & 1) == 0) {
    DAT_18008c374 = DAT_18008c374 | 1;
    _Var2 = _time64((__time64_t *)0x0);
    DAT_18008c370 = (uint)_Var2;
  }
  if ((DAT_18008c374 & 2) == 0) {
    DAT_18008c374 = DAT_18008c374 | 2;
    FUN_18001e3f0((ulonglong *)&DAT_18008c050,0,800);
  }
  _Var2 = _time64((__time64_t *)0x0);
  uVar6 = (uint)_Var2;
  if ((iVar9 * 0x3c + DAT_18008c370 < uVar6) || (uVar6 < DAT_18008c370)) {
    if (param_3 < 0x65) {
      uVar8 = (ulonglong)DAT_180039368;
      if (DAT_180039368 == 1) {
        FUN_18000bcb0("< Internal Version report >",(ulonglong)DAT_18008c370,1,param_4);
        uVar8 = CONCAT71((int7)(uVar8 >> 8),DAT_180039368);
      }
      uVar4 = DAT_18008bd04 * param_3;
      uVar5 = (ulonglong)uVar4 * 0x51eb851f >> 0x20;
      uVar7 = 0;
      puVar3 = &DAT_18008c054;
      do {
        if ((char)uVar8 == '\x01') {
          uVar8 = (ulonglong)*puVar3;
          uVar5 = (ulonglong)puVar3[-1];
          FUN_18000bcb0("%d - %d",uVar5,uVar8,param_4);
          uVar8 = CONCAT71((int7)(uVar8 >> 8),DAT_180039368);
        }
        uVar1 = *puVar3;
        if (uVar1 == 0) break;
        if ((uVar4 / 100 <= uVar1) && (param_5 < uVar1)) {
          uVar5 = (ulonglong)(uint)(&DAT_18008c050)[(ulonglong)uVar7 * 2];
          FUN_1800053d0(param_1,(&DAT_18008c050)[(ulonglong)uVar7 * 2]);
          uVar10 = 1;
          break;
        }
        uVar7 = uVar7 + 1;
        puVar3 = puVar3 + 2;
      } while (uVar7 < 100);
      if ((char)uVar8 == '\x01') {
        FUN_18000bcb0("",uVar5,uVar8,param_4);
      }
      FUN_18001e3f0((ulonglong *)&DAT_18008c050,0,800);
      DAT_18008bd04 = 0;
      DAT_18008c370 = uVar6;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800393b0);
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800393b0);
      uVar10 = 0;
    }
  }
  else {
    DAT_18008bd04 = DAT_18008bd04 + 1;
    if (DAT_180036618 < param_2) {
      uVar8 = 0;
      puVar3 = &DAT_18008c050;
      do {
        if (*puVar3 == param_2) {
          (&DAT_18008c054)[uVar8 * 2] = (&DAT_18008c054)[uVar8 * 2] + 1;
          break;
        }
        if (*puVar3 == 0) {
          (&DAT_18008c050)[uVar8 * 2] = param_2;
          (&DAT_18008c054)[uVar8 * 2] = (&DAT_18008c054)[uVar8 * 2] + 1;
          break;
        }
        uVar6 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar6;
        puVar3 = puVar3 + 2;
      } while (uVar6 < 100);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800393b0);
      uVar10 = 0;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800393b0);
      uVar10 = 0;
    }
  }
  return uVar10;
}



// ===== sub_053A0  FUN_1800053a0  size=7 =====

undefined4 FUN_1800053a0(void)

{
  return DAT_180036614;
}



// ===== sub_053B0  FUN_1800053b0  size=7 =====

void FUN_1800053b0(undefined8 param_1,undefined4 param_2)

{
  DAT_180036614 = param_2;
  return;
}



// ===== sub_053C0  FUN_1800053c0  size=7 =====

undefined4 FUN_1800053c0(void)

{
  return DAT_180036618;
}



// ===== sub_053D0  FUN_1800053d0  size=7 =====

void FUN_1800053d0(undefined8 param_1,undefined4 param_2)

{
  DAT_180036618 = param_2;
  return;
}



// ===== sub_053E0  FUN_1800053e0  size=120 =====

char * FUN_1800053e0(undefined8 param_1,byte *param_2,uint param_3,char *param_4)

{
  char *param0;
  ulonglong uVar1;
  
  if (0x2800 < param_3 * 2) {
    return (char *)0x0;
  }
  if (param_3 != 0) {
    uVar1 = (ulonglong)param_3;
    param0 = param_4;
    do {
      sprintf(param0,"%02X",(uint)*param_2);
      param0 = param0 + 2;
      param_2 = param_2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return param_4;
}



// ===== sub_05460  FUN_180005460  size=398 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180005460(char *param_1)

{
  char cVar1;
  FILE *pFVar2;
  undefined4 extraout_var;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 extraout_var_00;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  char *pcVar8;
  undefined1 auStack_158 [32];
  char local_138 [15];
  char acStack_129 [2];
  ulonglong auStack_127 [33];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_158;
  acStack_129[1] = 0;
  FUN_18001e3f0(auStack_127,0,0x103);
  uVar3 = 0;
  lVar6 = -1;
  local_138[0] = '\0';
  local_138[1] = '\0';
  local_138[2] = '\0';
  local_138[3] = '\0';
  local_138[4] = '\0';
  local_138[5] = '\0';
  local_138[6] = '\0';
  local_138[7] = '\0';
  local_138[8] = '\0';
  pcVar4 = param_1;
  do {
    if (lVar6 == 0) break;
    lVar6 = lVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_138[9] = 0;
  iVar5 = ~(uint)lVar6 - 1;
  if (iVar5 != 0) {
    lVar6 = -(longlong)param_1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      param_1[(longlong)(acStack_129 + lVar6)] = cVar1;
    } while (cVar1 != '\0');
    if ((acStack_129[iVar5] != '\\') && (acStack_129[iVar5] != '/')) {
      acStack_129[(longlong)iVar5 + 1] = '\\';
    }
    lVar6 = -1;
    pcVar4 = acStack_129 + 1;
    do {
      pcVar8 = pcVar4;
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      pcVar8 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar8;
    } while (cVar1 != '\0');
    builtin_strncpy(pcVar8 + -1,"Protocol.db",0xc);
    pFVar2 = (FILE *)FUN_180019ff4(acStack_129 + 1,"r");
    if (pFVar2 == (FILE *)0x0) {
      pFVar2 = (FILE *)FUN_180019ff4(acStack_129 + 1,"w");
      uVar3 = 0;
      if (pFVar2 != (FILE *)0x0) {
        sprintf(local_138,"%d",DAT_180036614);
        uVar7 = 0xffffffffffffffff;
        pcVar4 = local_138;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        fwrite(local_138,1,~uVar7 - 1,pFVar2);
        iVar5 = fclose(pFVar2);
        uVar3 = CONCAT71((int7)(CONCAT44(extraout_var,iVar5) >> 8),1);
      }
    }
    else {
      pcVar4 = fgets(local_138,10,pFVar2);
      if (pcVar4 != (char *)0x0) {
        DAT_180036614 = FUN_18001b1ac(local_138);
      }
      iVar5 = fclose(pFVar2);
      uVar3 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar5) >> 8),DAT_180036614 != 0);
    }
  }
  return uVar3;
}



// ===== sub_055F0  FUN_1800055f0  size=401 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1800055f0(undefined8 param_1,char *param_2,uint param_3)

{
  char cVar1;
  FILE *_File;
  size_t sVar2;
  undefined4 extraout_var;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 auStack_158 [32];
  char local_138 [15];
  char acStack_129 [2];
  ulonglong auStack_127 [33];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_158;
  acStack_129[1] = 0;
  FUN_18001e3f0(auStack_127,0,0x103);
  lVar5 = -1;
  local_138[0] = '\0';
  local_138[1] = '\0';
  local_138[2] = '\0';
  local_138[3] = '\0';
  local_138[4] = '\0';
  local_138[5] = '\0';
  local_138[6] = '\0';
  local_138[7] = '\0';
  local_138[8] = '\0';
  pcVar7 = param_2;
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_138[9] = 0;
  iVar3 = ~(uint)lVar5 - 1;
  if (iVar3 == 0) {
    return 0;
  }
  lVar5 = -(longlong)param_2;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    param_2[(longlong)(acStack_129 + lVar5)] = cVar1;
  } while (cVar1 != '\0');
  if ((acStack_129[iVar3] != '\\') && (acStack_129[iVar3] != '/')) {
    acStack_129[(longlong)iVar3 + 1] = '\\';
  }
  lVar5 = -1;
  pcVar7 = acStack_129 + 1;
  do {
    pcVar6 = pcVar7;
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  builtin_strncpy(pcVar6 + -1,"Protocol.db",0xc);
  _File = (FILE *)FUN_180019ff4(acStack_129 + 1,"w+");
  if (_File == (FILE *)0x0) {
    return 0;
  }
  sprintf(local_138,"%d",param_3);
  lVar5 = -1;
  pcVar7 = local_138;
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~(uint)lVar5 - 1;
  sVar2 = fwrite(local_138,1,(ulonglong)uVar4,_File);
  if (uVar4 == sVar2) {
    fseek(_File,0,0);
    sVar2 = fread(local_138,1,10,_File);
    if (sVar2 != 0) {
      uVar4 = FUN_18001b1ac(local_138);
      bVar8 = uVar4 == param_3;
      goto LAB_180005751;
    }
  }
  bVar8 = false;
LAB_180005751:
  iVar3 = fclose(_File);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),bVar8);
}



// ===== sub_05790  FUN_180005790  size=119 =====

undefined * FUN_180005790(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  FUN_18001e3f0((ulonglong *)&DAT_180076258,0,0x15248);
  FUN_18001e3f0((ulonglong *)&DAT_18008b4a0,0,0x6c0);
  FUN_18001e3f0((ulonglong *)&DAT_18008bb60,0,400);
  FUN_180005840();
  return &DAT_180076230;
}



// ===== sub_05810  FUN_180005810  size=41 =====

void FUN_180005810(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180005832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  return;
}



// ===== sub_05840  FUN_180005840  size=147 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180005840(void)

{
  __time64_t _Var1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  FUN_18001e3f0((ulonglong *)&DAT_180076258,0,0x15248);
  FUN_18001e3f0((ulonglong *)&DAT_18008b4a0,0,0x6c0);
  FUN_18001e3f0((ulonglong *)&DAT_18008bb60,0,400);
  DAT_18008bcf4 = 0;
  DAT_18008bcf0 = 0;
  _Var1 = _time64((__time64_t *)0x0);
  _DAT_18008bcf8 = (undefined4)_Var1;
                    /* WARNING: Could not recover jumptable at 0x0001800058cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  return;
}



// ===== sub_058E0  FUN_1800058e0  size=362 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1800058e0(undefined8 param_1,short param_2)

{
  __time64_t _Var1;
  short *psVar2;
  longlong lVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  _Var1 = _time64((__time64_t *)0x0);
  iVar5 = 0;
  psVar4 = &DAT_180076258;
  if (600 < (uint)((int)_Var1 - _DAT_18008bcf8)) {
    _Var1 = _time64((__time64_t *)0x0);
    _DAT_18008bcf8 = (int)_Var1;
    (&DAT_18008b4a0)[(longlong)DAT_18008bcf0 * 4] = 1;
    DAT_18008bcf0 = DAT_18008bcf0 + 1;
    if (0x1af < DAT_18008bcf0) {
      DAT_18008bcf0 = 0;
    }
    lVar3 = 0;
    psVar2 = &DAT_180076258;
    do {
      iVar6 = DAT_18008bcf0;
      if (*psVar2 == 0) goto LAB_1800059b6;
      (&DAT_18007625a)[DAT_18008bcf0 + lVar3] = 0;
      psVar2 = psVar2 + 0x1b1;
      lVar3 = lVar3 + 0x1b1;
    } while ((longlong)psVar2 < 0x18008b4a0);
  }
  iVar6 = DAT_18008bcf0;
LAB_1800059b6:
  do {
    if (*psVar4 == param_2) {
      (&DAT_18007625a)[(longlong)iVar5 * 0x1b1 + (longlong)iVar6] =
           (&DAT_18007625a)[(longlong)iVar5 * 0x1b1 + (longlong)iVar6] + 1;
      goto LAB_180005a12;
    }
    if (*psVar4 == 0) {
      (&DAT_180076258)[(longlong)iVar5 * 0x1b1] = param_2;
      (&DAT_18007625a)[(longlong)iVar5 * 0x1b1 + (longlong)DAT_18008bcf0] =
           (&DAT_18007625a)[(longlong)iVar5 * 0x1b1 + (longlong)DAT_18008bcf0] + 1;
      goto LAB_180005a12;
    }
    iVar5 = iVar5 + 1;
    psVar4 = psVar4 + 0x1b1;
    if (0x18008b49f < (longlong)psVar4) {
LAB_180005a12:
      if (iVar5 != 100) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
      }
      else {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
      }
      return iVar5 != 100;
    }
  } while( true );
}



// ===== sub_05A50  FUN_180005a50  size=265 =====

undefined2 * FUN_180005a50(undefined8 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  longlong lVar6;
  int iVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  iVar4 = param_2 / 10;
  if ((param_2 == -1) || (0x1b0 < iVar4)) {
    iVar4 = 0x1b0;
  }
  FUN_18001e3f0((ulonglong *)&DAT_18008bb60,0,400);
  iVar7 = 0;
  lVar6 = 0;
  psVar3 = &DAT_18008bb62;
  psVar5 = &DAT_180076258;
  do {
    if (*psVar5 == 0) break;
    psVar3[-1] = *psVar5;
    iVar2 = 0;
    if (0 < iVar4) {
      do {
        iVar1 = DAT_18008bcf0 - iVar2;
        if (iVar1 < 0) {
          iVar1 = iVar1 + 0x1b0;
        }
        *psVar3 = *psVar3 + (&DAT_18007625a)[iVar1 + lVar6];
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
    iVar7 = iVar7 + 1;
    psVar5 = psVar5 + 0x1b1;
    lVar6 = lVar6 + 0x1b1;
    psVar3 = psVar3 + 2;
  } while ((longlong)psVar5 < 0x18008b4a0);
  *param_3 = iVar7;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  return &DAT_18008bb60;
}



// ===== sub_05B60  FUN_180005b60  size=284 =====

undefined8 FUN_180005b60(undefined8 param_1,undefined2 *param_2)

{
  ushort uVar1;
  undefined8 extraout_RAX;
  ulonglong extraout_RAX_00;
  longlong lVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  do {
    while( true ) {
      lVar2 = (longlong)DAT_18008bcf4;
      if ((&DAT_18008b4a0)[lVar2 * 4] == '\0') {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
        return extraout_RAX_00 & 0xffffffffffffff00;
      }
      uVar1 = (&DAT_18008b4a2)[lVar2 * 2];
      (&DAT_18008b4a2)[lVar2 * 2] = uVar1 + 1;
      if ((&DAT_180076258)[(longlong)(int)(uint)uVar1 * 0x1b1] != 0) break;
      (&DAT_18008b4a0)[(longlong)DAT_18008bcf4 * 4] = 0;
      DAT_18008bcf4 = DAT_18008bcf4 + 1;
      if (0x1af < DAT_18008bcf4) {
        DAT_18008bcf4 = 0;
      }
      (&DAT_18008b4a2)[(longlong)DAT_18008bcf4 * 2] = 0;
    }
  } while ((&DAT_18007625a)[(longlong)(int)(uint)uVar1 * 0x1b1 + (longlong)DAT_18008bcf4] == 0);
  *param_2 = (&DAT_180076258)[(ulonglong)uVar1 * 0x1b1];
  param_2[1] = (&DAT_18007625a)[(ulonglong)uVar1 * 0x1b1 + (longlong)DAT_18008bcf4];
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180076230);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}



// ===== sub_05C80  FUN_180005c80  size=59 =====

undefined * FUN_180005c80(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  FUN_180005cf0();
  return &DAT_18003b850;
}



// ===== sub_05CC0  FUN_180005cc0  size=41 =====

void FUN_180005cc0(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180005ce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  return;
}



// ===== sub_05CF0  FUN_180005cf0  size=15 =====

void FUN_180005cf0(void)

{
  DAT_18003b878 = 0;
  DAT_18003b87c = 0;
  return;
}



// ===== sub_05D00  FUN_180005d00  size=69 =====

void FUN_180005d00(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  DAT_18003b878 = DAT_18003b878 + 1;
  DAT_18003b87c = DAT_18003b87c + 1;
                    /* WARNING: Could not recover jumptable at 0x000180005d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  return;
}



// ===== sub_05D50  FUN_180005d50  size=63 =====

void FUN_180005d50(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  DAT_18003b878 = DAT_18003b878 + -1;
                    /* WARNING: Could not recover jumptable at 0x000180005d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  return;
}



// ===== sub_05D90  FUN_180005d90  size=75 =====

undefined4 FUN_180005d90(void)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  uVar1 = DAT_18003b878;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  return uVar1;
}



// ===== sub_05DE0  FUN_180005de0  size=75 =====

undefined4 FUN_180005de0(void)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  uVar1 = DAT_18003b87c;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b850);
  return uVar1;
}



// ===== sub_05E30  FUN_180005e30  size=79 =====

undefined * FUN_180005e30(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
  FUN_18001e3f0((ulonglong *)&DAT_18003b8a8,0,240000);
  FUN_180005eb0();
  return &DAT_18003b880;
}



// ===== sub_05E80  FUN_180005e80  size=41 =====

void FUN_180005e80(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180005ea2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
  return;
}



// ===== sub_05EB0  FUN_180005eb0  size=20 =====

void FUN_180005eb0(void)

{
  FUN_18001e3f0((ulonglong *)&DAT_18003b8a8,0,240000);
  return;
}



// ===== sub_05ED0  FUN_180005ed0  size=434 =====

ulonglong FUN_180005ed0(undefined8 param_1,uint param_2,uint param_3,int param_4)

{
  longlong lVar1;
  undefined8 extraout_RAX;
  ulonglong extraout_RAX_00;
  undefined8 extraout_RAX_01;
  ulonglong uVar2;
  undefined8 extraout_RAX_02;
  undefined8 extraout_RAX_03;
  ulonglong extraout_RAX_04;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
  uVar4 = param_2 % 100;
  uVar7 = param_3 % 200;
  uVar2 = 0xffffffff;
  if ((param_2 == 0) || (param_2 == 0xffffffff)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
    uVar2 = extraout_RAX_04 & 0xffffffffffffff00;
  }
  else {
    uVar6 = (ulonglong)uVar7;
    lVar3 = (longlong)(int)uVar7;
    do {
      lVar1 = (longlong)(int)uVar4 * 200 + lVar3;
      uVar5 = *(uint *)(&DAT_18003b8a8 + lVar1 * 0xc);
      if ((uVar5 == param_2) && (*(uint *)(&DAT_18003b8ac + lVar1 * 0xc) == param_3)) {
        if (*(int *)(&DAT_18003b8b0 + ((ulonglong)uVar4 * 200 + uVar6) * 0xc) == param_4) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
          return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
        return extraout_RAX_00 & 0xffffffffffffff00;
      }
      if (uVar5 == 0) {
        if ((int)uVar2 != -1) {
          uVar6 = uVar2;
        }
        lVar3 = (ulonglong)uVar4 * 200 + uVar6;
        *(uint *)(&DAT_18003b8a8 + lVar3 * 0xc) = param_2;
        *(uint *)(&DAT_18003b8ac + lVar3 * 0xc) = param_3;
        *(int *)(&DAT_18003b8b0 + lVar3 * 0xc) = param_4;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
        return CONCAT71((int7)((ulonglong)extraout_RAX_03 >> 8),1);
      }
      if ((uVar5 == 0xffffffff) && ((int)uVar2 == -1)) {
        uVar2 = uVar6;
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      lVar3 = lVar3 + 1;
      if (uVar5 == 200) {
        uVar6 = 0;
        lVar3 = 0;
      }
    } while ((uint)uVar6 != uVar7);
    if ((int)uVar2 == -1) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
      uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX_02 >> 8),1);
    }
    else {
      lVar3 = uVar2 + (ulonglong)uVar4 * 200;
      *(uint *)(&DAT_18003b8a8 + lVar3 * 0xc) = param_2;
      *(uint *)(&DAT_18003b8ac + lVar3 * 0xc) = param_3;
      *(int *)(&DAT_18003b8b0 + lVar3 * 0xc) = param_4;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
      uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
    }
  }
  return uVar2;
}



// ===== sub_06090  FUN_180006090  size=295 =====

undefined8 FUN_180006090(undefined8 param_1,uint param_2,uint param_3,int param_4)

{
  longlong lVar1;
  undefined8 extraout_RAX;
  undefined7 uVar2;
  undefined8 extraout_RAX_00;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
  uVar7 = param_3 % 200;
  if ((param_2 == 0) && (param_3 == 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
    uVar2 = (undefined7)((ulonglong)extraout_RAX >> 8);
  }
  else {
    uVar4 = (ulonglong)uVar7;
    lVar5 = (longlong)(int)uVar7;
    lVar6 = (longlong)(int)(param_2 % 100) * 200;
    do {
      lVar1 = lVar6 + lVar5;
      if (((*(uint *)(&DAT_18003b8a8 + lVar1 * 0xc) == param_2) &&
          (*(uint *)(&DAT_18003b8ac + lVar1 * 0xc) == param_3)) &&
         (*(int *)(&DAT_18003b8b0 + (lVar6 + lVar5) * 0xc) == param_4)) {
        *(undefined4 *)(&DAT_18003b8a8 + ((ulonglong)(param_2 % 100) * 200 + uVar4) * 0xc) =
             0xffffffff;
        break;
      }
      if (*(uint *)(&DAT_18003b8a8 + lVar1 * 0xc) == 0) break;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      lVar5 = lVar5 + 1;
      if (uVar3 == 200) {
        uVar4 = 0;
        lVar5 = 0;
      }
    } while ((uint)uVar4 != uVar7);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18003b880);
    uVar2 = (undefined7)((ulonglong)extraout_RAX_00 >> 8);
  }
  return CONCAT71(uVar2,1);
}



// ===== sub_061C0  FUN_1800061c0  size=15 =====

undefined8 *
FUN_1800061c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined4 *)(param_1 + 2) = param_4;
  return param_1;
}



// ===== sub_061D0  FUN_1800061d0  size=160 =====

int FUN_1800061d0(undefined8 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  
  if (param_3 == 1) {
    iVar1 = param_2 * 0x33d0 + (param_2 / 0x1c271) * -0x5b2a8af8;
    if (iVar1 == 0) {
      iVar1 = 0x7fffffff;
    }
    return iVar1;
  }
  iVar1 = (param_2 % 0xd7b0) * param_4 * param_4 * 0xc843 - (param_4 % 0x146f) * (param_2 / 0xacdb);
  if (iVar1 == 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}



// ===== sub_06270  FUN_180006270  size=169 =====

int FUN_180006270(undefined8 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  
  if (param_3 == 1) {
    iVar1 = param_2 * 0x2c08 + (param_2 / 0x1f39d) * -0x55eea323;
    if (iVar1 == 0) {
      iVar1 = 0x7fffffff;
    }
    return iVar1;
  }
  iVar1 = (param_2 % 0x3b7f) * param_4 * param_4 * 0xf36b - (param_4 % 0xd7b5) * (param_2 / 0xef2f);
  if (iVar1 == 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}



// ===== sub_06320  FUN_180006320  size=166 =====

undefined8 FUN_180006320(longlong *param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  ulonglong in_RAX;
  undefined4 extraout_var;
  uint uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar1 = 0;
  if ((int)param_1[2] != 0) {
    uVar4 = (ulonglong)param_5;
    lVar2 = 0;
    do {
      *(short *)(lVar2 + *param_1) = (short)param_2;
      *(short *)(lVar2 + param_1[1]) = (short)param_3;
      iVar3 = param_4;
      param_2 = FUN_1800061d0(param_1,param_2,param_4,(uint)uVar4);
      param_3 = FUN_180006270(param_1,param_3,iVar3,(uint)uVar4);
      in_RAX = CONCAT44(extraout_var,param_3);
      uVar1 = uVar1 + 1;
      lVar2 = lVar2 + 2;
    } while (uVar1 < *(uint *)(param_1 + 2));
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}



// ===== sub_063D0  FUN_1800063d0  size=121 =====

undefined8 FUN_1800063d0(longlong *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined8 uVar4;
  
  bVar1 = *param_4;
  sVar2 = *(short *)(param_1[1] + (ulonglong)param_4[1] * 2);
  sVar3 = *(short *)(*param_1 + (ulonglong)bVar1 * 2);
  if (param_5 == 0) {
    *param_2 = bVar1;
    *param_3 = param_4[1];
    return 0;
  }
  if (bVar1 == *param_2) {
    return 0xd70;
  }
  if (param_4[1] == *param_3) {
    return 0xd71;
  }
  *param_2 = bVar1;
  *param_3 = param_4[1];
  uVar4 = 0;
  if ((short)(sVar2 + sVar3) != *(short *)(param_4 + 2)) {
    uVar4 = 0xd72;
  }
  return uVar4;
}



// ===== sub_06450  FUN_180006450  size=530 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180006450(undefined8 *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
                       int param_6)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  bool bVar7;
  undefined1 auStack_e8 [32];
  ulonglong local_c8;
  char acStack_b9 [2];
  ulonglong local_b7 [13];
  ulonglong local_48;
  
  local_48 = DAT_1800340e8 ^ (ulonglong)auStack_e8;
  acStack_b9[1] = '\0';
  FUN_18001e3f0(local_b7,0,99);
  bVar7 = false;
  local_c8 = 0;
  fseek((FILE *)*param_1,0,0);
  pcVar2 = fgets(acStack_b9 + 1,100,(FILE *)*param_1);
  uVar5 = 0;
  if (pcVar2 != (char *)0x0) {
LAB_1800064e0:
    lVar4 = -1;
    pcVar2 = acStack_b9;
    do {
      pcVar2 = pcVar2 + 1;
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
    } while (*pcVar2 != '\0');
    iVar3 = ~(uint)lVar4 - 1;
    if (2 < iVar3) {
      if (acStack_b9[iVar3] == '\n') {
        acStack_b9[iVar3] = '\0';
        iVar3 = ~(uint)lVar4 - 2;
      }
      if (acStack_b9[iVar3] == '\r') {
        acStack_b9[iVar3] = '\0';
      }
      if (acStack_b9[1] == '[') {
        uVar5 = 0xffffffffffffffff;
        pcVar2 = param_2;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        iVar3 = strncmp((char *)local_b7,param_2,~uVar5 - 1);
        bVar7 = iVar3 == 0;
      }
      else if (bVar7) {
        uVar5 = 0xffffffffffffffff;
        pcVar2 = param_3;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        iVar3 = strncmp(acStack_b9 + 1,param_3,~uVar5 - 1);
        if ((iVar3 == 0) &&
           (pcVar2 = thunk_FUN_18001b7c1(acStack_b9 + 1,'='), pcVar2 != (char *)0x0)) {
          lVar4 = -1;
          do {
            pcVar2 = pcVar2 + 1;
            if (lVar4 == 0) break;
            lVar4 = lVar4 + -1;
          } while (*pcVar2 != '\0');
          if (param_6 <= (int)(~(uint)lVar4 - 1)) {
            return 0;
          }
          pcVar2 = thunk_FUN_18001b7c1(acStack_b9 + 1,'=');
          if (pcVar2 != (char *)0x0) {
            pcVar6 = pcVar2 + 1;
            do {
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar6[(longlong)(param_5 + (-1 - (longlong)(pcVar2 + 1)))] = cVar1;
            } while (cVar1 != '\0');
            lVar4 = -1;
            do {
              if (lVar4 == 0) break;
              lVar4 = lVar4 + -1;
              cVar1 = *param_5;
              param_5 = param_5 + 1;
            } while (cVar1 != '\0');
            return (ulonglong)(~(uint)lVar4 - 1);
          }
        }
      }
    }
    pcVar2 = fgets(acStack_b9 + 1,100,(FILE *)*param_1);
    if (pcVar2 == (char *)0x0) goto code_r0x0001800065c9;
    goto LAB_1800064e0;
  }
LAB_1800065ce:
  if (param_4 != (char *)0x0) {
    pcVar2 = param_4;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar2[(longlong)(param_5 + (-1 - (longlong)param_4))] = cVar1;
    } while (cVar1 != '\0');
    uVar5 = 0xffffffffffffffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *param_5;
      param_5 = param_5 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
  }
  return uVar5 & 0xffffffff;
code_r0x0001800065c9:
  uVar5 = local_c8;
  goto LAB_1800065ce;
}



// ===== sub_06670  FUN_180006670  size=505 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_180006670(void)

{
  _DAT_180038b90 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180038b98);
  DAT_180038bc0 = 1;
  DAT_180038bc4 = 3;
  DAT_180038bc8 = 100;
  DAT_180038bcc = 0x78;
  DAT_180038bd0 = 0x50;
  DAT_180038bd4 = 0;
  _DAT_180038bd8 = 0;
  DAT_18003935c = 1;
  DAT_18003935d = 1;
  DAT_18003935e = 0;
  DAT_18003935f = 1;
  DAT_180039360 = 1;
  DAT_180039361 = 0;
  DAT_180039364 = 0x78;
  DAT_180039368 = 1;
  DAT_18003936c = 0xffffffff;
  DAT_180039370 = 0;
  DAT_180039374 = 0;
  DAT_180039378 = 0;
  DAT_18003937c = 0;
  DAT_180039380 = 0;
  DAT_180039384 = 0;
  DAT_180039388 = 10;
  DAT_18003938c = 1;
  DAT_180039390 = 1;
  DAT_180039394 = 0x50;
  DAT_180039398 = 3;
  DAT_18003939c = 100;
  DAT_1800393a0 = 0x78;
  DAT_1800393a4 = 5;
  DAT_1800393a8 = 6;
  DAT_1800393ac = 0;
  DAT_1800393ad = 0;
  DAT_1800393ae = 0;
  FUN_18001e3f0((ulonglong *)&DAT_180038bdc,0,0x104);
  FUN_18001e3f0((ulonglong *)&DAT_180038ce0,0,0x104);
  FUN_18001e3f0((ulonglong *)&DAT_180038de4,0,0x104);
  FUN_18001e3f0((ulonglong *)&DAT_180038ee8,0,0x104);
  FUN_18001e3f0((ulonglong *)&DAT_180038fec,0,0x104);
  FUN_18001e3f0((ulonglong *)&DAT_1800390f0,0,0x104);
  FUN_18001e3f0((ulonglong *)&DAT_1800391f4,0,0x104);
  FUN_18001e3f0((ulonglong *)&DAT_1800392f8,0,100);
  return &DAT_180038b90;
}



// ===== sub_06870  FUN_180006870  size=48 =====

void FUN_180006870(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180006899. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_180038b98);
  return;
}



// ===== sub_068A0  FUN_1800068a0  size=4008 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1800068a0(longlong *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  longlong lVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  longlong *plVar17;
  longlong *plVar18;
  undefined1 auStackY_168 [32];
  char local_118;
  ulonglong local_117 [13];
  char local_a8;
  ulonglong local_a7 [13];
  ulonglong local_38;
  
  local_38 = DAT_1800340e8 ^ (ulonglong)auStackY_168;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 1);
  EnterCriticalSection(lpCriticalSection);
  local_a8 = '\0';
  FUN_18001e3f0(local_a7,0,99);
  lVar11 = FUN_180019ff4((char *)((longlong)param_1 + 0x664),"r");
  *param_1 = lVar11;
  if (lVar11 == 0) {
    LeaveCriticalSection(lpCriticalSection);
    uVar12 = 0xc8b;
  }
  else {
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"PROTOCOL","StartProtocol",(char *)0x0,&local_118,100);
    uVar7 = 1;
    if ((int)uVar13 == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 6) = uVar9;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CONFIG","ConfigAutoLoadPeriod",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar9 = 3;
    }
    else {
      uVar9 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x34) = uVar9;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"UPDATE","MinLastestModuleUserCount",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar9 = 100;
    }
    else {
      uVar9 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 7) = uVar9;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"UPDATE","StatisticsResetPeriod",(char *)0x0,&local_118,100);
    uVar9 = 0x78;
    if ((int)uVar13 == 0) {
      uVar8 = 0x78;
    }
    else {
      uVar8 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar8;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"UPDATE","PercentageForUpdate",(char *)0x0,&local_118,100);
    uVar8 = 0x50;
    if ((int)uVar13 == 0) {
      uVar4 = 0x50;
    }
    else {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 8) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"UPDATE","AllowMaximumInternalVersion",(char *)0x0,&local_118,100
                          );
    uVar4 = 0;
    if ((int)uVar13 != 0) {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x44) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"PATH","UseCurrentDirectory",(char *)0x0,&local_118,100);
    iVar5 = 0;
    if ((int)uVar13 != 0) {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(int *)(param_1 + 9) = iVar5;
    if (iVar5 == 1) {
      *(undefined2 *)((longlong)param_1 + 0x4c) = 0x2f2e;
      *(undefined1 *)((longlong)param_1 + 0x4e) = 0;
    }
    FUN_180006450(param_1,"PATH","DataBase","DataBase",&local_a8,0x104);
    pcVar15 = (char *)((longlong)param_1 + 0x4c);
    pcVar14 = pcVar15;
    do {
      cVar1 = *pcVar14;
      pcVar14[(longlong)(param_1 + 0x2a) - (longlong)pcVar15] = cVar1;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    uVar4 = 0xffffffff;
    lVar11 = -1;
    plVar17 = param_1 + 0x2a;
    do {
      plVar18 = plVar17;
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
      plVar18 = (longlong *)((longlong)plVar17 + 1);
      lVar2 = *plVar17;
      plVar17 = plVar18;
    } while ((char)lVar2 != '\0');
    lVar11 = 0;
    do {
      cVar1 = *(char *)((longlong)local_a7 + lVar11 + -1);
      *(char *)((longlong)plVar18 + lVar11 + -1) = cVar1;
      lVar11 = lVar11 + 1;
    } while (cVar1 != '\0');
    pcVar14 = pcVar15;
    do {
      cVar1 = *pcVar14;
      pcVar14[((longlong)param_1 + 0x254) - (longlong)pcVar15] = cVar1;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    lVar11 = -1;
    pcVar14 = (char *)((longlong)param_1 + 0x254);
    do {
      pcVar16 = pcVar14;
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
      pcVar16 = pcVar14 + 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar16;
    } while (cVar1 != '\0');
    builtin_strncpy(pcVar16 + -1,"GGScanDB",9);
    FUN_180006450(param_1,"PATH","NormalLog","Log/Normal",&local_a8,0x104);
    pcVar14 = pcVar15;
    do {
      cVar1 = *pcVar14;
      pcVar14[(longlong)(param_1 + 0x6b) - (longlong)pcVar15] = cVar1;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    lVar11 = -1;
    plVar17 = param_1 + 0x6b;
    do {
      plVar18 = plVar17;
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
      plVar18 = (longlong *)((longlong)plVar17 + 1);
      lVar2 = *plVar17;
      plVar17 = plVar18;
    } while ((char)lVar2 != '\0');
    lVar11 = 0;
    do {
      cVar1 = *(char *)((longlong)local_a7 + lVar11 + -1);
      *(char *)((longlong)plVar18 + lVar11 + -1) = cVar1;
      lVar11 = lVar11 + 1;
    } while (cVar1 != '\0');
    FUN_180006450(param_1,"PATH","UpdateLog","Log/Update",&local_a8,0x104);
    pcVar14 = pcVar15;
    do {
      cVar1 = *pcVar14;
      pcVar14[((longlong)param_1 + 0x45c) - (longlong)pcVar15] = cVar1;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    lVar11 = -1;
    pcVar14 = (char *)((longlong)param_1 + 0x45c);
    do {
      pcVar16 = pcVar14;
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
      pcVar16 = pcVar14 + 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar16;
    } while (cVar1 != '\0');
    lVar11 = 0;
    do {
      cVar1 = *(char *)((longlong)local_a7 + lVar11 + -1);
      pcVar16[lVar11 + -1] = cVar1;
      lVar11 = lVar11 + 1;
    } while (cVar1 != '\0');
    FUN_180006450(param_1,"PATH","DebugLog","Log/Debug",&local_a8,0x104);
    pcVar14 = pcVar15;
    do {
      cVar1 = *pcVar14;
      pcVar14[(longlong)(param_1 + 0xac) - (longlong)pcVar15] = cVar1;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    lVar11 = -1;
    plVar17 = param_1 + 0xac;
    do {
      plVar18 = plVar17;
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
      plVar18 = (longlong *)((longlong)plVar17 + 1);
      lVar2 = *plVar17;
      plVar17 = plVar18;
    } while ((char)lVar2 != '\0');
    lVar11 = 0;
    do {
      cVar1 = *(char *)((longlong)local_a7 + lVar11 + -1);
      *(char *)((longlong)plVar18 + lVar11 + -1) = cVar1;
      lVar11 = lVar11 + 1;
    } while (cVar1 != '\0');
    FUN_180006450(param_1,"PATH","ClientDirectory","Client",&local_a8,100);
    lVar11 = (longlong)(param_1 + 0xed) - (longlong)pcVar15;
    do {
      cVar1 = *pcVar15;
      pcVar15[lVar11] = cVar1;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    lVar11 = -1;
    plVar17 = param_1 + 0xed;
    do {
      plVar18 = plVar17;
      if (lVar11 == 0) break;
      lVar11 = lVar11 + -1;
      plVar18 = (longlong *)((longlong)plVar17 + 1);
      lVar2 = *plVar17;
      plVar17 = plVar18;
    } while ((char)lVar2 != '\0');
    lVar11 = 0;
    do {
      local_118 = *(char *)((longlong)local_a7 + lVar11 + -1);
      *(char *)((longlong)plVar18 + lVar11 + -1) = local_118;
      lVar11 = lVar11 + 1;
    } while (local_118 != '\0');
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","UseNormalLog",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)((longlong)param_1 + 0x7cc) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","UseUpdateLog",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)((longlong)param_1 + 0x7cd) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","UseDebugLog",(char *)0x0,&local_118,100);
    iVar5 = 0;
    if ((int)uVar13 != 0) {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)((longlong)param_1 + 0x7ce) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","CloseAfterNormalLogWrote",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)((longlong)param_1 + 1999) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","CloseAfterUpdateLogWrote",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)(param_1 + 0xfa) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","CloseAfterDebugLogWrote",(char *)0x0,&local_118,100);
    iVar5 = 0;
    if ((int)uVar13 != 0) {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)((longlong)param_1 + 0x7d1) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","ErrorReportMinutePeriod",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar6 = 0x78;
    }
    else {
      uVar6 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x7d4) = uVar6;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","ReportVersionCount",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)(param_1 + 0xfb) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"LOG","LogMaxSizeMB",(char *)0x0,&local_118,100);
    if ((int)uVar13 != 0) {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x7dc) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"TURNOFF","TurnOffCSAuth",(char *)0x0,&local_118,100);
    uVar4 = 0;
    if ((int)uVar13 != 0) {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 0xfc) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"TURNOFF","TurnOffSuspend",(char *)0x0,&local_118,100);
    uVar4 = 0;
    if ((int)uVar13 != 0) {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x7e4) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"TURNOFF","TurnOffAlgorithm",(char *)0x0,&local_118,100);
    uVar4 = 0;
    if ((int)uVar13 != 0) {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 0xfd) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"TURNOFF","TurnOffUnique",(char *)0x0,&local_118,100);
    uVar4 = 0;
    if ((int)uVar13 != 0) {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x7ec) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"TURNOFF","TurnOffCheckClient",(char *)0x0,&local_118,100);
    uVar4 = 0;
    if ((int)uVar13 != 0) {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 0xfe) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","CheckClientType",(char *)0x0,&local_118,100);
    uVar4 = 0;
    if ((int)uVar13 != 0) {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x7f4) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","ClientReloadMinutePeriod",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar4 = 10;
    }
    else {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 0xff) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","CodeSectionOnly",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x7fc) = uVar4;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","AllowClientCount",(char *)0x0,&local_118,100);
    if ((int)uVar13 != 0) {
      uVar7 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar7;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","WhitePercent",(char *)0x0,&local_118,100);
    if ((int)uVar13 != 0) {
      uVar8 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x804) = uVar8;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","BlackPercent",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar7 = 3;
    }
    else {
      uVar7 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 0x101) = uVar7;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","ActivationUserNum",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar7 = 100;
    }
    else {
      uVar7 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x80c) = uVar7;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","ActivationMinutePeriod",(char *)0x0,&local_118,100);
    if ((int)uVar13 != 0) {
      uVar9 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 0x102) = uVar9;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","UpdateMinutePeriod",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar7 = 5;
    }
    else {
      uVar7 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)((longlong)param_1 + 0x814) = uVar7;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"CLIENT","LogHourPeriod",(char *)0x0,&local_118,100);
    if ((int)uVar13 == 0) {
      uVar7 = 6;
    }
    else {
      uVar7 = FUN_18001b1ac(&local_118);
    }
    *(undefined4 *)(param_1 + 0x103) = uVar7;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"DEBUG","AlwaysUpdate",(char *)0x0,&local_118,100);
    iVar5 = 0;
    if ((int)uVar13 != 0) {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)((longlong)param_1 + 0x81c) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"DEBUG","TestProtocol",(char *)0x0,&local_118,100);
    iVar5 = 0;
    if ((int)uVar13 != 0) {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)((longlong)param_1 + 0x81d) = iVar5 != 0;
    local_118 = '\0';
    FUN_18001e3f0(local_117,0,99);
    uVar13 = FUN_180006450(param_1,"DEBUG","TestVersion",(char *)0x0,&local_118,100);
    iVar5 = 0;
    if ((int)uVar13 != 0) {
      iVar5 = FUN_18001b1ac(&local_118);
    }
    *(bool *)((longlong)param_1 + 0x81e) = iVar5 != 0;
    if ((FILE *)*param_1 != (FILE *)0x0) {
      fclose((FILE *)*param_1);
      *param_1 = 0;
    }
    uVar10 = FUN_180007850((longlong)param_1);
    if ((char)uVar10 == '\0') {
      LeaveCriticalSection(lpCriticalSection);
      uVar12 = 0xc8c;
    }
    else {
      bVar3 = FUN_1800079c0((longlong)param_1);
      if (bVar3) {
        LeaveCriticalSection(lpCriticalSection);
        uVar12 = 0;
      }
      else {
        LeaveCriticalSection(lpCriticalSection);
        uVar12 = 0xc95;
      }
    }
  }
  return uVar12;
}



// ===== sub_07850  FUN_180007850  size=355 =====

uint FUN_180007850(longlong param_1)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  char *pcVar4;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  if (((((int)uVar2 < 0) || (999 < (int)uVar2)) || (*(int *)(param_1 + 0x38) < 1)) ||
     (((*(int *)(param_1 + 0x3c) < 1 || (uVar2 = *(uint *)(param_1 + 0x40), (int)uVar2 < 1)) ||
      ((99 < (int)uVar2 || ((uVar2 = *(uint *)(param_1 + 0x48), uVar2 != 0 && (uVar2 != 1)))))))) {
    return uVar2 & 0xffffff00;
  }
  lVar3 = -1;
  pcVar4 = (char *)(param_1 + 0x150);
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (lVar3 != -2) {
    lVar3 = -1;
    pcVar4 = (char *)(param_1 + 0x358);
    do {
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (lVar3 != -2) {
      lVar3 = -1;
      pcVar4 = (char *)(param_1 + 0x45c);
      do {
        if (lVar3 == 0) break;
        lVar3 = lVar3 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (lVar3 != -2) {
        lVar3 = -1;
        pcVar4 = (char *)(param_1 + 0x560);
        do {
          if (lVar3 == 0) break;
          lVar3 = lVar3 + -1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        if (lVar3 != -2) {
          uVar2 = *(uint *)(param_1 + 0x7e0);
          if (((((uVar2 == 0) || (uVar2 == 1)) &&
               (((uVar2 = *(uint *)(param_1 + 0x7e4), uVar2 == 0 || (uVar2 == 1)) &&
                ((uVar2 = *(uint *)(param_1 + 0x7e8), uVar2 == 0 || (uVar2 == 1)))))) &&
              ((uVar2 = *(uint *)(param_1 + 0x7ec), uVar2 == 0 || (uVar2 == 1)))) &&
             ((uVar2 = *(uint *)(param_1 + 0x7f0), uVar2 == 0 || (uVar2 == 1)))) {
            uVar2 = 0;
            if (((*(char *)(param_1 + 0x81c) == '\0') || (*(char *)(param_1 + 0x81c) == '\x01')) &&
               (*(int *)(param_1 + 0x7f4) < 3)) {
              lVar3 = -1;
              pcVar4 = (char *)(param_1 + 0x768);
              do {
                if (lVar3 == 0) break;
                lVar3 = lVar3 + -1;
                cVar1 = *pcVar4;
                pcVar4 = pcVar4 + 1;
              } while (cVar1 != '\0');
              if (lVar3 == -2) {
                return 0;
              }
              uVar2 = *(uint *)(param_1 + 0x7fc);
              if (((uVar2 == 0) || (uVar2 == 1)) && (*(int *)(param_1 + 0x804) < 0x65)) {
                return CONCAT31((int3)(uVar2 >> 8),*(int *)(param_1 + 0x808) < 0x65);
              }
            }
          }
          return uVar2 & 0xffffff00;
        }
      }
    }
  }
  return 0;
}



// ===== sub_079C0  FUN_1800079c0  size=162 =====

bool FUN_1800079c0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180007ba0(param_1,(LPCSTR)(param_1 + 0x150));
  if (((char)uVar1 == '\0') ||
     (uVar1 = FUN_180007ba0(param_1,(LPCSTR)(param_1 + 0x254)), (char)uVar1 == '\0')) {
    return false;
  }
  if ((*(char *)(param_1 + 0x7cc) == '\x01') &&
     (uVar1 = FUN_180007ba0(param_1,(LPCSTR)(param_1 + 0x358)), (char)uVar1 == '\0')) {
    return false;
  }
  if ((*(char *)(param_1 + 0x7cd) == '\x01') &&
     (uVar1 = FUN_180007ba0(param_1,(LPCSTR)(param_1 + 0x45c)), (char)uVar1 == '\0')) {
    return false;
  }
  if ((*(char *)(param_1 + 0x7ce) == '\x01') &&
     (uVar1 = FUN_180007ba0(param_1,(LPCSTR)(param_1 + 0x560)), (char)uVar1 == '\0')) {
    return false;
  }
  uVar1 = FUN_180007ba0(param_1,(LPCSTR)(param_1 + 0x768));
  return (char)uVar1 != '\0';
}



// ===== sub_07A70  FUN_180007a70  size=266 =====

ulonglong FUN_180007a70(longlong param_1,undefined4 param_2,longlong param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  ulonglong extraout_RAX;
  ulonglong uVar2;
  undefined8 extraout_RAX_00;
  ulonglong extraout_RAX_01;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 8);
  EnterCriticalSection(lpCriticalSection);
  switch(param_2) {
  case 0:
    pcVar4 = (char *)(param_1 + 0x150);
    break;
  case 1:
    pcVar4 = (char *)(param_1 + 0x254);
    break;
  case 2:
    pcVar4 = (char *)(param_1 + 0x358);
    break;
  case 3:
    pcVar4 = (char *)(param_1 + 0x45c);
    break;
  case 4:
    pcVar4 = (char *)(param_1 + 0x560);
    break;
  case 5:
    pcVar4 = (char *)(param_1 + 0x664);
    break;
  case 6:
    pcVar4 = (char *)(param_1 + 0x768);
    break;
  default:
    LeaveCriticalSection(lpCriticalSection);
    return extraout_RAX_01 & 0xffffffffffffff00;
  }
  lVar3 = -1;
  pcVar5 = pcVar4;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((int)(~(uint)lVar3 - 1) < 0x104) {
    lVar3 = param_3 - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      pcVar4[lVar3] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    LeaveCriticalSection(lpCriticalSection);
    uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),1);
  }
  else {
    LeaveCriticalSection(lpCriticalSection);
    uVar2 = extraout_RAX & 0xffffffffffffff00;
  }
  return uVar2;
}



// ===== sub_07BA0  FUN_180007ba0  size=266 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180007ba0(undefined8 param_1,LPCSTR param_2)

{
  char cVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 extraout_var;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined4 extraout_var_00;
  LPCSTR pCVar7;
  undefined1 auStack_148 [32];
  char local_128;
  ulonglong local_127 [33];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_148;
  SetLastError(0);
  BVar2 = CreateDirectoryA(param_2,(LPSECURITY_ATTRIBUTES)0x0);
  DVar3 = GetLastError();
  uVar6 = CONCAT44(extraout_var,DVar3);
  if (DVar3 == 3) {
    local_128 = '\0';
    FUN_18001e3f0(local_127,0,0x103);
    pCVar7 = param_2;
    do {
      cVar1 = *pCVar7;
      pCVar7 = pCVar7 + 1;
      pCVar7[(longlong)(auStack_148 + (0x1f - (longlong)param_2))] = cVar1;
    } while (cVar1 != '\0');
    pcVar4 = strrchr(&local_128,0x5c);
    pcVar5 = strrchr(&local_128,0x2f);
    if (pcVar5 < pcVar4) {
      pcVar5 = pcVar4;
    }
    uVar6 = 0;
    if (pcVar5 == (char *)0x0) goto LAB_180007c83;
    *pcVar5 = '\0';
    uVar6 = FUN_180007ba0(param_1,&local_128);
    if ((char)uVar6 == '\0') goto LAB_180007c61;
    BVar2 = CreateDirectoryA(param_2,(LPSECURITY_ATTRIBUTES)0x0);
    DVar3 = GetLastError();
    uVar6 = CONCAT44(extraout_var_00,DVar3);
  }
  if ((BVar2 == 0) && ((int)uVar6 != 0xb7)) {
LAB_180007c61:
    return uVar6 & 0xffffffffffffff00;
  }
LAB_180007c83:
  return CONCAT71((int7)(uVar6 >> 8),1);
}



// ===== sub_07CB0  FUN_180007cb0  size=788 =====

void FUN_180007cb0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x34);
  FUN_18000bde0("[CCSAuth3Info] ConfigAutoLoadPeriod : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] MinimumUserCountForActivation : %d",
                (ulonglong)*(uint *)(param_1 + 0x38),param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] PeriodForStatisticsSurvey : %d",(ulonglong)*(uint *)(param_1 + 0x3c)
                ,param_3,param_4);
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x40);
  FUN_18000bde0("[CCSAuth3Info] PercentageForUpdate : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] UseCurrentDirectory : %d",(ulonglong)*(uint *)(param_1 + 0x48),
                param_3,param_4);
  lVar2 = param_1 + 0x150;
  FUN_18000bde0("[CCSAuth3Info] DataBase : %s",lVar2,param_3,param_4);
  FUN_18000bde0("",lVar2,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] NormalLog : %s",param_1 + 0x358,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] UpdateLog : %s",param_1 + 0x45c,param_3,param_4);
  lVar2 = param_1 + 0x560;
  FUN_18000bde0("[CCSAuth3Info] DebugLog : %s",lVar2,param_3,param_4);
  FUN_18000bde0("",lVar2,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] UseNormalLog : %d",(ulonglong)*(byte *)(param_1 + 0x7cc),param_3,
                param_4);
  FUN_18000bde0("[CCSAuth3Info] UseUpdateLog : %d",(ulonglong)*(byte *)(param_1 + 0x7cd),param_3,
                param_4);
  uVar1 = (ulonglong)*(byte *)(param_1 + 0x7ce);
  FUN_18000bde0("[CCSAuth3Info] UseDebugLog : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] ErrorReportMinutePeriod : %d",(ulonglong)*(uint *)(param_1 + 0x7d4),
                param_3,param_4);
  uVar1 = (ulonglong)*(byte *)(param_1 + 0x7d8);
  FUN_18000bde0("[CCSAuth3Info] ReportVersionCount : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] CloseAfterWriteNormalLog : %d",(ulonglong)*(byte *)(param_1 + 1999),
                param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] CloseAfterWriteUpdateLog : %d",(ulonglong)*(byte *)(param_1 + 2000),
                param_3,param_4);
  uVar1 = (ulonglong)*(byte *)(param_1 + 0x7d1);
  FUN_18000bde0("[CCSAuth3Info] CloseAfterWriteDebugLog : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] TurnOffCSAuth : %d",(ulonglong)*(uint *)(param_1 + 0x7e0),param_3,
                param_4);
  FUN_18000bde0("[CCSAuth3Info] TurnOffSuspend : %d",(ulonglong)*(uint *)(param_1 + 0x7e4),param_3,
                param_4);
  FUN_18000bde0("[CCSAuth3Info] TurnOffAlgorithm : %d",(ulonglong)*(uint *)(param_1 + 0x7e8),param_3
                ,param_4);
  FUN_18000bde0("[CCSAuth3Info] TurnOffUnique : %d",(ulonglong)*(uint *)(param_1 + 0x7ec),param_3,
                param_4);
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x7f0);
  FUN_18000bde0("[CCSAuth3Info] TurnOffCheckClient : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x7f4);
  FUN_18000bde0("[CCSAuth3Info] CheckClientType : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] ClientReloadMinutePeriod : %d",(ulonglong)*(uint *)(param_1 + 0x7f8)
                ,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] ClientDirectory : %s",param_1 + 0x768,param_3,param_4);
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x7fc);
  FUN_18000bde0("[CCSAuth3Info] CodeSectionOnly : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] AllowClientCount : %d",(ulonglong)*(uint *)(param_1 + 0x800),param_3
                ,param_4);
  FUN_18000bde0("[CCSAuth3Info] WhitePercent : %d",(ulonglong)*(uint *)(param_1 + 0x804),param_3,
                param_4);
  FUN_18000bde0("[CCSAuth3Info] BlackPercent : %d",(ulonglong)*(uint *)(param_1 + 0x808),param_3,
                param_4);
  FUN_18000bde0("[CCSAuth3Info] ActivationUserNum : %d",(ulonglong)*(uint *)(param_1 + 0x80c),
                param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] ActivationMinutePeriod : %d",(ulonglong)*(uint *)(param_1 + 0x810),
                param_3,param_4);
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x814);
  FUN_18000bde0("[CCSAuth3Info] UpdateMinutePeriod : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  FUN_18000bde0("[CCSAuth3Info] m_bAlwaysUpdate : %d",(ulonglong)*(byte *)(param_1 + 0x81c),param_3,
                param_4);
  FUN_18000bde0("[CCSAuth3Info] m_bTestProtocol : %d",(ulonglong)*(byte *)(param_1 + 0x81d),param_3,
                param_4);
  uVar1 = (ulonglong)*(byte *)(param_1 + 0x81e);
  FUN_18000bde0("[CCSAuth3Info] m_bTestVersion : %d",uVar1,param_3,param_4);
  FUN_18000bde0("",uVar1,param_3,param_4);
  return;
}



// ===== sub_07FD0  FUN_180007fd0  size=621 =====

ulonglong FUN_180007fd0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar3[(longlong)&DAT_180038bdb - (longlong)param_1] = cVar1;
  } while (cVar1 != '\0');
  uVar4 = 0xffffffffffffffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar3 = &DAT_180038bdc;
  if (((uVar4 != 1) && ((&DAT_180038bdb)[uVar4] != '\\')) &&
     (*(char *)(uVar4 + 0x180038bda) != '\\')) {
    (&DAT_180038bdb)[uVar4] = 0x5c;
  }
  do {
    cVar1 = *pcVar3;
    pcVar3[0x618] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  lVar5 = -1;
  pcVar3 = &DAT_1800391f4;
  do {
    pcVar7 = pcVar3;
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  builtin_strncpy(pcVar7 + -1,"csauth3.cfg",0xc);
  uVar4 = FUN_1800068a0((longlong *)&DAT_180038b90);
  if ((int)uVar4 == 0) {
    uVar2 = FUN_18000c040((undefined8 *)&DAT_180038a50,&DAT_180038ee8,DAT_18003935c);
    if ((char)uVar2 == '\0') {
      return 0xc8d;
    }
    uVar2 = FUN_18000c040((undefined8 *)&DAT_180038910,&DAT_180038fec,DAT_18003935d);
    if ((char)uVar2 == '\0') {
      return 0xc8e;
    }
    uVar4 = (ulonglong)DAT_18003935e;
    puVar6 = &DAT_1800390f0;
    uVar2 = FUN_18000c040((undefined8 *)&DAT_1800387d0,&DAT_1800390f0,DAT_18003935e);
    if ((char)uVar2 == '\0') {
      return 0xc8f;
    }
    FUN_18000bde0("[InitCSAuth3] -- Log start -- ",puVar6,uVar4,param_4);
    FUN_18000bde0("[InitCSAuth3] Config path : %s",&DAT_1800391f4,uVar4,param_4);
    uVar9 = 1;
    uVar8 = 0x35;
    FUN_18000bde0("[InitCSAuth3] Max Protocol : %d, Module : %d, ggsrv30 : %d",5,0x35,1);
    uVar2 = 0x58c;
    FUN_18000bde0("[InitCSAuth3] CCSAuth_Data size : %d",0x58c,uVar8,uVar9);
    FUN_18000bde0("",uVar2,uVar8,uVar9);
    FUN_180007cb0(0x180038b90,uVar2,uVar8,uVar9);
    uVar2 = FUN_180005460(&DAT_180038ce0);
    if ((char)uVar2 == '\0') {
      FUN_18000bde0("[InitCSAuth3] [ERROR] Failed to read minimun Protocol : %d",0xc90,uVar8,uVar9);
      return 0xc90;
    }
    FUN_18000bde0("[InitCSAuth3] Start Protocol : %d",(ulonglong)DAT_180038bc0,uVar8,uVar9);
    FUN_18000bde0("[InitCSAuth3] Last used Protocol : %d",(ulonglong)DAT_180036614,uVar8,uVar9);
    if (DAT_180038bc0 != 0) {
      DAT_180036614 = DAT_180038bc0;
    }
    FUN_18000bde0("[InitCSAuth3] Decided Protocol : %d",(ulonglong)DAT_180036614,uVar8,uVar9);
    uVar4 = FUN_180011d70(0x180038b90);
    if ((int)uVar4 != 0) {
      FUN_18000bde0("[InitCSAuth3] [ERROR] InitProtocol failed : %d",uVar4 & 0xffffffff,uVar8,uVar9)
      ;
      return uVar4 & 0xffffffff;
    }
    uVar2 = FUN_180009f50(0,"",uVar8,uVar9);
    DAT_180036610 = (undefined1)uVar2;
    DAT_1800387b8 = 1;
    FUN_18000bde0("[InitCSAuth3] return : %d",0,uVar8,uVar9);
    uVar4 = 0;
  }
  return uVar4;
}



// ===== sub_08240  FUN_180008240  size=67 =====

uint FUN_180008240(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  
  DAT_1800387b8 = 0;
  uVar1 = FUN_180009c10(0x180039550);
  if (uVar1 != 0) {
    FUN_18000bde0("[CloseCSAuth3] [ERROR] GGscanManager close failed - code : %d",(ulonglong)uVar1,
                  param_3,param_4);
  }
  FUN_18000bde0("[CloseCSAuth3] return : %d",(ulonglong)uVar1,param_3,param_4);
  return uVar1;
}



// ===== sub_08290  FUN_180008290  size=97 =====

undefined8 FUN_180008290(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18000bde0("[SetCallbackFunction] called : %d %p",(ulonglong)param_1,param_2,param_4);
  if (param_1 == 0) {
    DAT_1800387c0 = param_2;
    return 0;
  }
  if (param_1 == 1) {
    DAT_1800387c8 = param_2;
    return 0;
  }
  return 0xc9e;
}



// ===== sub_08300  FUN_180008300  size=22 =====

undefined8 FUN_180008300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_180036614 = param_1;
  DAT_1800387b0 = param_2;
  DAT_1800387b4 = param_3;
  return 0;
}



// ===== sub_08320  GlobalFunction  size=407 =====

ulonglong GlobalFunction(short *param_1,undefined8 param_2,ulonglong param_3)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  char *pcVar5;
  
                    /* 0x8320  2  GlobalFunction */
  sVar1 = *param_1;
  if (sVar1 == 0) {
    if (param_1[1] == 0) {
      lVar2 = *(longlong *)(param_1 + 8);
      if (lVar2 != 0) {
        DAT_1800387c0 = lVar2;
      }
      if (*(longlong *)(param_1 + 0xc) != 0) {
        DAT_1800387c8 = *(longlong *)(param_1 + 0xc);
      }
      uVar4 = FUN_180007fd0(*(char **)(param_1 + 4),lVar2,param_3,param_1);
      uVar3 = (uint)uVar4;
      if (uVar3 == 0) {
        return uVar4;
      }
      uVar4 = uVar4 & 0xffffffff;
      pcVar5 = "[GlobalFunction] [ERROR] InitCSAuth3 return : %d";
      goto LAB_18000849b;
    }
    uVar4 = 0xbb9;
    pcVar5 = "[GlobalFunction] [ERROR] InitCSAuth3 Invalid param type : %d";
  }
  else if (sVar1 == 1) {
    if (param_1[1] == 0) {
      param_3 = (ulonglong)*(uint *)(param_1 + 0xc);
      uVar3 = FUN_18000bb90(*(byte **)(param_1 + 4),*(uint **)(param_1 + 8),*(uint *)(param_1 + 0xc)
                           );
      if (uVar3 == 0) {
        return CONCAT44(extraout_var,uVar3);
      }
      uVar4 = (ulonglong)uVar3;
      pcVar5 = "[GlobalFunction] [ERROR] DecryptHackData return : %d";
      goto LAB_18000849b;
    }
    uVar4 = 0xbb9;
    pcVar5 = "[GlobalFunction] [ERROR] DecryptHackData Invalid param type : %d";
  }
  else if (sVar1 == 2) {
    if (param_1[1] == 0) {
      uVar3 = FUN_180008240(param_1,param_2,param_3,param_1);
      if (uVar3 == 0) {
        return CONCAT44(extraout_var_00,uVar3);
      }
      uVar4 = (ulonglong)uVar3;
      pcVar5 = "[GlobalFunction] [ERROR] CloseCSAuth3 return : %d";
      goto LAB_18000849b;
    }
    uVar4 = 0xbb9;
    pcVar5 = "[GlobalFunction] [ERROR] CloseCSAuth3 Invalid param type : %d";
  }
  else if (sVar1 == 3) {
    if (param_1[1] == 0) {
      uVar4 = FUN_180008290(*(uint *)(param_1 + 8),*(undefined8 *)(param_1 + 4),param_3,param_1);
      uVar3 = (uint)uVar4;
      if (uVar3 == 0) {
        return uVar4;
      }
      uVar4 = uVar4 & 0xffffffff;
      pcVar5 = "[GlobalFunction] [ERROR] SetCallbackFunction return : %d";
      goto LAB_18000849b;
    }
    uVar4 = 0xbb9;
    pcVar5 = "[GlobalFunction] [ERROR] SetCallbackFunction Invalid param : %d";
  }
  else if (sVar1 == 4) {
    if (param_1[1] == 0) {
      param_3 = (ulonglong)*(uint *)(param_1 + 6);
      uVar4 = FUN_180008300(*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_1 + 4),
                            *(uint *)(param_1 + 6));
      uVar3 = (uint)uVar4;
      if (uVar3 == 0) {
        return uVar4;
      }
      uVar4 = uVar4 & 0xffffffff;
      pcVar5 = "[GlobalFunction] [ERROR] SetMonitorInformation return : %d";
      goto LAB_18000849b;
    }
    uVar4 = 0xbb9;
    pcVar5 = "[GlobalFunction] [ERROR] SetMonitorInformation Invalid param type : %d";
  }
  else {
    uVar4 = 3000;
    pcVar5 = "[GlobalFunction] [ERROR] Invalid global type : %d";
  }
  uVar3 = (uint)uVar4;
LAB_18000849b:
  FUN_18000bde0(pcVar5,uVar4,param_3,param_1);
  FUN_1800058e0(&DAT_180076230,(short)uVar3);
  return (ulonglong)uVar3;
}



// ===== sub_084C0  ObjectFunction  size=185 =====

ulonglong ObjectFunction(short *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
                    /* 0x84c0  3  ObjectFunction */
  if (DAT_1800387b8 == '\0') {
    FUN_18000bde0("[ObjectFunction] [ERROR] ObjectFunction called before Init : %d",0xb58,param_3,
                  param_4);
    return 0xb58;
  }
  uVar2 = FUN_180003f90((longlong *)&DAT_180039400,param_1);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 != 0) {
    FUN_1800058e0(&DAT_180076230,(short)uVar2);
    lVar1 = *(longlong *)(param_1 + 0xc);
    if (*(char *)(lVar1 + 0x510) != '\0') {
      FUN_18000bde0("[%08X/%08X/%08X] [ObjectFunction] [ERROR] code : %d, UserInfo - id : %s, ip : %s, ex : %s"
                    ,(ulonglong)*(uint *)(lVar1 + 0x70),(ulonglong)*(uint *)(lVar1 + 100),
                    (ulonglong)*(uint *)(lVar1 + 0x68));
    }
  }
  if (DAT_180039370 == 1) {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== sub_08580  FUN_180008580  size=115 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_180008580(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
  DAT_1800395b0 = 0;
  DAT_180039578 = 0;
  DAT_180039550 = 'P';
  DAT_180039551 = 'a';
  DAT_180039550_1._1_1_ = 't';
  DAT_180039550_1._2_1_ = 't';
  DAT_180039550_1._3_1_ = 'e';
  DAT_180039550_1._4_1_ = 'r';
  DAT_180039550_1._5_1_ = 'n';
  DAT_180039550_1._6_1_ = '.';
  DAT_180039558 = 0x6264;
  DAT_18003955a = 0;
  return &DAT_180039550;
}



// ===== sub_08600  FUN_180008600  size=118 =====

void FUN_180008600(void)

{
  if (DAT_1800395b0 != (void *)0x0) {
    free(DAT_1800395b0);
    DAT_1800395b0 = (void *)0x0;
  }
  if (DAT_180039578 != (void *)0x0) {
    free(DAT_180039578);
    DAT_180039578 = (void *)0x0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
                    /* WARNING: Could not recover jumptable at 0x00018000866f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  return;
}



// ===== sub_08680  FUN_180008680  size=542 =====

undefined8 FUN_180008680(ulonglong *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  undefined8 uVar6;
  __uint64 _Var7;
  ulonglong *puVar8;
  int iVar9;
  longlong lVar10;
  undefined *puVar11;
  char *pcVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong *local_res8;
  
  local_res8 = param_1;
  FUN_18000bde0("[CGGScanManager] Init path : %s",param_2,param_3,param_4);
  uVar13 = 0x104;
  FUN_18001e3f0((ulonglong *)&DAT_1800395e8,0,0x104);
  lVar10 = -1;
  pcVar12 = param_2;
  do {
    if (lVar10 == 0) break;
    lVar10 = lVar10 + -1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  iVar9 = ~(uint)lVar10 - 1;
  if (iVar9 == 0) {
    uVar13 = 0xc94;
  }
  else {
    lVar10 = (longlong)&DAT_1800395e8 - (longlong)param_2;
    do {
      cVar2 = *param_2;
      param_2[lVar10] = cVar2;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    if ((&DAT_1800395e7)[iVar9] != '\\') {
      (&DAT_1800395e8)[iVar9] = 0x5c;
    }
    uVar5 = FUN_1800088a0(&DAT_180039550,&DAT_1800395e8);
    local_res8._0_4_ = uVar5;
    FUN_18000bde0("[CGGScanManager] Detected DB Size : %d",(ulonglong)uVar5,uVar13,param_4);
    if (uVar5 == 0xffffffff) {
      puVar11 = &DAT_1800395e8;
      uVar6 = FUN_1800089d0(&DAT_180039550,&DAT_1800395e8);
      if ((char)uVar6 == '\0') {
        return 0xc21;
      }
      uVar5 = 0;
      local_res8._0_4_ = 0;
      FUN_18000bde0("[CGGScanManager] Detected DB file created",puVar11,uVar13,param_4);
    }
    uVar1 = uVar5 + 100;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)(int)uVar1;
    _Var7 = SUB168(ZEXT816(0xd4) * auVar3,0);
    if (SUB168(ZEXT816(0xd4) * auVar3,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    DAT_1800395b8 = uVar1;
    puVar8 = operator_new(_Var7);
    if (puVar8 == (ulonglong *)0x0) {
      puVar8 = (ulonglong *)0x0;
    }
    else if (-1 < (int)(uVar5 + 99)) {
      FUN_18001e3f0(puVar8,0,(ulonglong)uVar1 * 0xd4);
    }
    DAT_1800395b0 = puVar8;
    if (puVar8 == (ulonglong *)0x0) {
      uVar13 = 0xc1c;
    }
    else {
      FUN_18001e3f0(puVar8,0,(longlong)(int)DAT_1800395b8 * 0xd4);
      uVar13 = FUN_180008ab0(&DAT_180039550,&DAT_1800395e8,(int *)&local_res8);
      uVar5 = DAT_1800395b8;
      if ((int)uVar13 == 0) {
        DAT_180039580 = DAT_1800395b8;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = (longlong)(int)DAT_1800395b8;
        _Var7 = SUB168(ZEXT816(0x1a0) * auVar4,0);
        if (SUB168(ZEXT816(0x1a0) * auVar4,8) != 0) {
          _Var7 = 0xffffffffffffffff;
        }
        puVar8 = operator_new(_Var7);
        local_res8 = puVar8;
        if (puVar8 == (ulonglong *)0x0) {
          puVar8 = (ulonglong *)0x0;
        }
        else if (-1 < (int)(uVar5 - 1)) {
          FUN_18001e3f0(puVar8,0,(ulonglong)uVar5 * 0x1a0);
        }
        DAT_180039578 = puVar8;
        if (puVar8 == (ulonglong *)0x0) {
          uVar13 = 0xc1d;
        }
        else {
          uVar14 = (longlong)(int)DAT_180039580 * 0x1a0;
          uVar13 = 0;
          FUN_18001e3f0(puVar8,0,uVar14);
          FUN_18000bde0("[CGGScanManager] Init success",uVar13,uVar14,param_4);
          uVar13 = 0;
        }
      }
    }
  }
  return uVar13;
}



// ===== sub_088A0  FUN_1800088a0  size=292 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1800088a0(undefined8 param_1,char *param_2)

{
  char cVar1;
  FILE *_File;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_1b8 [32];
  char local_198;
  ulonglong local_197 [13];
  char local_128;
  ulonglong local_127 [33];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_1b8;
  local_128 = '\0';
  FUN_18001e3f0(local_127,0,0x103);
  local_198 = '\0';
  FUN_18001e3f0(local_197,0,99);
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar4[(longlong)local_127 + (-2 - (longlong)param_2)] = cVar1;
  } while (cVar1 != '\0');
  lVar2 = -1;
  pcVar4 = &local_128;
  do {
    pcVar5 = pcVar4;
    if (lVar2 == 0) break;
    lVar2 = lVar2 + -1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  lVar2 = 0;
  do {
    cVar1 = (&DAT_180039550)[lVar2];
    pcVar5[lVar2 + -1] = cVar1;
    lVar2 = lVar2 + 1;
  } while (cVar1 != '\0');
  _File = (FILE *)FUN_180019ff4(&local_128,"r");
  if (_File == (FILE *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    pcVar4 = fgets(&local_198,100,_File);
    while (pcVar4 != (char *)0x0) {
      iVar3 = iVar3 + 1;
      pcVar4 = fgets(&local_198,100,_File);
    }
    fclose(_File);
  }
  return iVar3;
}



// ===== sub_089D0  FUN_1800089d0  size=184 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1800089d0(undefined8 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  FILE *_File;
  undefined4 extraout_var;
  undefined8 uVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_148 [32];
  char local_128;
  ulonglong local_127 [33];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_148;
  local_128 = '\0';
  FUN_18001e3f0(local_127,0,0x103);
  pcVar5 = param_2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar5[(longlong)(auStack_148 + (0x1f - (longlong)param_2))] = cVar1;
  } while (cVar1 != '\0');
  lVar4 = -1;
  pcVar5 = &local_128;
  do {
    pcVar6 = pcVar5;
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  lVar4 = 0;
  do {
    cVar1 = (&DAT_180039550)[lVar4];
    pcVar6[lVar4 + -1] = cVar1;
    lVar4 = lVar4 + 1;
  } while (cVar1 != '\0');
  _File = (FILE *)FUN_180019ff4(&local_128,"w");
  uVar3 = 0;
  if (_File != (FILE *)0x0) {
    iVar2 = fclose(_File);
    uVar3 = CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
  }
  return uVar3;
}



// ===== sub_08A90  FUN_180008a90  size=20 =====

bool FUN_180008a90(LPCSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = DeleteFileA(param_1);
  return BVar1 != 0;
}



// ===== sub_08AB0  FUN_180008ab0  size=862 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180008ab0(undefined8 param_1,char *param_2,int *param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  __time64_t _Var4;
  FILE *_File;
  undefined8 uVar5;
  FILE *_File_00;
  longlong lVar6;
  char *pcVar7;
  longlong lVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_398 [32];
  __time64_t local_378;
  int *local_370;
  undefined *local_368;
  undefined1 local_360;
  undefined8 local_358;
  char local_348;
  ulonglong local_347 [13];
  char local_2d8;
  ulonglong local_2d7 [13];
  char local_268;
  ulonglong local_267 [33];
  char local_158;
  ulonglong local_157 [33];
  ulonglong local_48;
  
  local_358 = 0xfffffffffffffffe;
  local_48 = DAT_1800340e8 ^ (ulonglong)auStack_398;
  local_368 = &DAT_1800395c0;
  local_360 = 1;
  local_370 = param_3;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
  iVar12 = 0;
  local_268 = '\0';
  FUN_18001e3f0(local_267,0,0x103);
  local_158 = '\0';
  FUN_18001e3f0(local_157,0,0x103);
  local_348 = '\0';
  FUN_18001e3f0(local_347,0,99);
  local_2d8 = '\0';
  FUN_18001e3f0(local_2d7,0,99);
  _Var4 = _time64((__time64_t *)0x0);
  pcVar7 = param_2;
  do {
    cVar1 = *pcVar7;
    pcVar7[(longlong)local_267 + (-1 - (longlong)param_2)] = cVar1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  lVar6 = -1;
  pcVar7 = &local_268;
  do {
    pcVar10 = pcVar7;
    if (lVar6 == 0) break;
    lVar6 = lVar6 + -1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  lVar6 = 0;
  do {
    cVar1 = (&DAT_180039550)[lVar6];
    pcVar10[lVar6 + -1] = cVar1;
    lVar6 = lVar6 + 1;
  } while (cVar1 != '\0');
  local_378 = _Var4;
  _File = (FILE *)FUN_180019ff4(&local_268,"r+");
  if (_File == (FILE *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    uVar5 = 0xc1e;
  }
  else {
    iVar11 = 0;
    if (0 < DAT_1800395b8) {
      lVar6 = 0;
      lVar8 = 0;
      do {
        iVar9 = 0;
        pcVar7 = fgets(&local_348,100,_File);
        if (pcVar7 == (char *)0x0) break;
        uVar2 = FUN_18001b1ac(&local_348);
        *(undefined2 *)(lVar6 + DAT_1800395b0) = uVar2;
        pcVar7 = thunk_FUN_18001b7c1(&local_348,',');
        if (pcVar7 == (char *)0x0) break;
        uVar3 = FUN_18001b1ac(pcVar7 + 1);
        *(undefined4 *)(lVar6 + 8 + DAT_1800395b0) = uVar3;
        *(undefined1 *)(lVar6 + 4 + DAT_1800395b0) = 0;
        sprintf(&local_158,"%s%d.db",param_2,(uint)*(ushort *)(lVar6 + DAT_1800395b0));
        if ((uint)((int)_Var4 - *(int *)(lVar6 + 8 + DAT_1800395b0)) < 0x278d01) {
          _File_00 = (FILE *)FUN_180019ff4(&local_158,"r+");
          if (_File_00 == (FILE *)0x0) {
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
            return 0xc1f;
          }
          do {
            pcVar7 = fgets(&local_2d8,100,_File_00);
            if (pcVar7 == (char *)0x0) break;
            uVar2 = FUN_18001b1ac(&local_2d8);
            *(undefined2 *)(DAT_1800395b0 + 0xc + (iVar9 + lVar8) * 2) = uVar2;
            iVar9 = iVar9 + 1;
          } while (iVar9 < 100);
          if (iVar9 == 100) {
            *(undefined2 *)(lVar6 + 2 + DAT_1800395b0) = 0;
          }
          else {
            *(short *)(lVar6 + 2 + DAT_1800395b0) = (short)iVar9;
          }
          fclose(_File_00);
          iVar12 = iVar12 + 1;
          _Var4 = local_378;
        }
        else {
          FUN_180008a90(&local_158);
          FUN_18001e3f0((ulonglong *)((longlong)iVar11 * 0xd4 + DAT_1800395b0),0,0xd4);
          iVar11 = iVar11 + -1;
          lVar8 = lVar8 + -0x6a;
          lVar6 = lVar6 + -0xd4;
        }
        iVar11 = iVar11 + 1;
        lVar8 = lVar8 + 0x6a;
        lVar6 = lVar6 + 0xd4;
      } while (iVar11 < DAT_1800395b8);
    }
    fclose(_File);
    *local_370 = iVar12;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    uVar5 = 0;
  }
  return uVar5;
}



// ===== sub_08E10  FUN_180008e10  size=852 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180008e10(undefined8 param_1,char *param_2,int *param_3)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  FILE *_File;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char *pcVar8;
  int iVar9;
  longlong lVar10;
  char *pcVar11;
  FILE *_File_00;
  longlong lVar12;
  int iVar13;
  undefined1 auStack_3a8 [32];
  int local_388;
  int local_384;
  FILE *local_380;
  char *local_378;
  int *local_370;
  undefined8 local_368;
  undefined *local_360;
  undefined1 local_358;
  char local_348;
  ulonglong local_347 [13];
  char local_2d8;
  ulonglong local_2d7 [13];
  char local_268;
  ulonglong local_267 [33];
  char local_158;
  ulonglong local_157 [33];
  ulonglong local_48;
  
  local_368 = 0xfffffffffffffffe;
  local_48 = DAT_1800340e8 ^ (ulonglong)auStack_3a8;
  local_360 = &DAT_1800395c0;
  local_358 = 1;
  local_378 = param_2;
  local_370 = param_3;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
  lVar12 = 0;
  iVar9 = 0;
  local_388 = 0;
  local_268 = '\0';
  FUN_18001e3f0(local_267,0,0x103);
  local_158 = '\0';
  FUN_18001e3f0(local_157,0,0x103);
  _File_00 = (FILE *)0x0;
  local_2d8 = '\0';
  FUN_18001e3f0(local_2d7,0,99);
  local_348 = '\0';
  FUN_18001e3f0(local_347,0,99);
  pcVar8 = param_2;
  do {
    cVar1 = *pcVar8;
    pcVar8[(longlong)local_267 + (-1 - (longlong)param_2)] = cVar1;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  lVar5 = -1;
  pcVar8 = &local_268;
  do {
    pcVar11 = pcVar8;
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  lVar5 = 0;
  do {
    cVar1 = (&DAT_180039550)[lVar5];
    pcVar11[lVar5 + -1] = cVar1;
    lVar5 = lVar5 + 1;
  } while (cVar1 != '\0');
  _File = (FILE *)FUN_180019ff4(&local_268,"w");
  local_380 = _File;
  if (_File == (FILE *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    uVar4 = 0xc20;
  }
  else {
    local_384 = 0;
    if (0 < DAT_1800395b8) {
      lVar5 = 0;
      do {
        iVar13 = local_384;
        if (*(ushort *)(lVar12 + DAT_1800395b0) == 0) break;
        sprintf(&local_2d8,"%d,%d\n",(uint)*(ushort *)(lVar12 + DAT_1800395b0),
                *(int *)(lVar12 + 8 + DAT_1800395b0));
        uVar6 = 0xffffffffffffffff;
        pcVar8 = &local_2d8;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        fwrite(&local_2d8,1,~uVar6 - 1,_File);
        if (*(char *)(lVar12 + 4 + DAT_1800395b0) == '\x01') {
          sprintf(&local_158,"%s%d.db",param_2,(uint)*(ushort *)(lVar12 + DAT_1800395b0));
          _File_00 = (FILE *)FUN_180019ff4(&local_158,"w");
          if (_File_00 == (FILE *)0x0) goto LAB_18000911b;
          uVar2 = *(ushort *)(lVar12 + 2 + DAT_1800395b0);
          uVar6 = (ulonglong)uVar2;
          if (*(short *)(DAT_1800395b0 + 0xc + (lVar5 + uVar6) * 2) == 0) {
            uVar6 = 0;
          }
          lVar10 = (longlong)(int)uVar6;
          do {
            uVar3 = *(ushort *)(DAT_1800395b0 + (lVar5 + 6 + lVar10) * 2);
            if (uVar3 == 0) break;
            sprintf(&local_348,"%d\n",(uint)uVar3);
            uVar7 = 0xffffffffffffffff;
            pcVar8 = &local_348;
            do {
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            fwrite(&local_348,1,~uVar7 - 1,_File_00);
            uVar6 = (ulonglong)((int)uVar6 + 1);
            lVar10 = lVar10 + 1;
            if (lVar10 == 100) {
              uVar6 = 0;
              lVar10 = 0;
            }
          } while ((uint)uVar6 != (uint)uVar2);
          param_2 = local_378;
          _File = local_380;
          iVar9 = local_388;
          iVar13 = local_384;
        }
        if (_File_00 != (FILE *)0x0) {
          fclose(_File_00);
          _File_00 = (FILE *)0x0;
        }
        iVar9 = iVar9 + 1;
        local_384 = iVar13 + 1;
        lVar12 = lVar12 + 0xd4;
        lVar5 = lVar5 + 0x6a;
        local_388 = iVar9;
      } while (local_384 < DAT_1800395b8);
      if (_File_00 != (FILE *)0x0) {
        fclose(_File_00);
      }
    }
LAB_18000911b:
    fclose(_File);
    *local_370 = iVar9;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    uVar4 = 0;
  }
  return uVar4;
}



// ===== sub_09170  FUN_180009170  size=20 =====

void FUN_180009170(undefined8 param_1,short *param_2)

{
  FUN_180009230(&DAT_180039550,*param_2,param_2[1]);
  return;
}



// ===== sub_09190  FUN_180009190  size=29 =====

void FUN_180009190(undefined8 param_1,short *param_2,undefined2 param_3,undefined2 param_4,
                  undefined2 param_5)

{
  FUN_1800094a0(&DAT_180039550,param_2,param_3,param_4,param_5);
  return;
}



// ===== sub_091B0  FUN_1800091b0  size=12 =====

void FUN_1800091b0(undefined8 param_1,short *param_2)

{
  FUN_180009ab0(&DAT_180039550,param_2);
  return;
}



// ===== sub_091C0  FUN_1800091c0  size=99 =====

ulonglong FUN_1800091c0(undefined8 param_1,longlong param_2,int param_3,int *param_4)

{
  ulonglong in_RAX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      in_RAX = FUN_1800096f0(&DAT_180039550,(short *)(param_2 + (longlong)iVar1 * 10));
      if ((char)in_RAX == '\x01') {
        *param_4 = iVar1;
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_09230  FUN_180009230  size=253 =====

ulonglong FUN_180009230(undefined8 param_1,short param_2,short param_3)

{
  ulonglong extraout_RAX;
  short *psVar1;
  __time64_t _Var2;
  undefined8 extraout_RAX_00;
  ulonglong extraout_RAX_01;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
  if (DAT_1800395b0 == (short *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    uVar3 = extraout_RAX;
  }
  else {
    iVar5 = 0;
    if (0 < DAT_1800395b8) {
      psVar6 = DAT_1800395b0 + 6;
      psVar7 = DAT_1800395b0;
      do {
        if (*psVar7 == 0) break;
        if (*psVar7 == param_2) {
          lVar4 = 0;
          psVar1 = psVar6;
          do {
            if (*psVar1 == 0) break;
            if (*psVar1 == param_3) {
              _Var2 = _time64((__time64_t *)0x0);
              *(int *)(DAT_1800395b0 + (longlong)iVar5 * 0x6a + 4) = (int)_Var2;
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
              return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),1);
            }
            lVar4 = lVar4 + 1;
            psVar1 = psVar1 + 1;
          } while (lVar4 < 100);
        }
        iVar5 = iVar5 + 1;
        psVar7 = psVar7 + 0x6a;
        psVar6 = psVar6 + 0x6a;
      } while (iVar5 < DAT_1800395b8);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    uVar3 = extraout_RAX_01;
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_09330  FUN_180009330  size=361 =====

ulonglong FUN_180009330(undefined8 param_1,short param_2,short param_3)

{
  int iVar1;
  ulonglong extraout_RAX;
  ulonglong uVar2;
  ulonglong extraout_RAX_00;
  __time64_t _Var3;
  undefined8 extraout_RAX_01;
  undefined8 extraout_RAX_02;
  ushort uVar4;
  short *psVar5;
  longlong lVar6;
  longlong lVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
  if (DAT_1800395b0 == (short *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    uVar2 = extraout_RAX & 0xffffffffffffff00;
  }
  else {
    iVar1 = 0;
    if (0 < DAT_1800395b8) {
      psVar5 = DAT_1800395b0;
      do {
        if ((*psVar5 == 0) || (*psVar5 == param_2)) break;
        iVar1 = iVar1 + 1;
        psVar5 = psVar5 + 0x6a;
      } while (iVar1 < DAT_1800395b8);
    }
    if (iVar1 == DAT_1800395b8) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
      uVar2 = extraout_RAX_00 & 0xffffffffffffff00;
    }
    else {
      lVar7 = (longlong)iVar1;
      DAT_1800395b0[lVar7 * 0x6a] = param_2;
      _Var3 = _time64((__time64_t *)0x0);
      *(int *)(DAT_1800395b0 + lVar7 * 0x6a + 4) = (int)_Var3;
      *(undefined1 *)(DAT_1800395b0 + lVar7 * 0x6a + 2) = 1;
      lVar6 = 0;
      psVar5 = DAT_1800395b0 + lVar7 * 0x6a + 6;
      do {
        if (*psVar5 == 0) break;
        if (*psVar5 == param_3) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
          return CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
        }
        lVar6 = lVar6 + 1;
        psVar5 = psVar5 + 1;
      } while (lVar6 < 100);
      uVar4 = DAT_1800395b0[lVar7 * 0x6a + 1];
      DAT_1800395b0[lVar7 * 0x6a + (ulonglong)uVar4 + 6] = param_3;
      uVar4 = uVar4 + 1;
      if (99 < uVar4) {
        uVar4 = 0;
      }
      DAT_1800395b0[lVar7 * 0x6a + 1] = uVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
      uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX_02 >> 8),1);
    }
  }
  return uVar2;
}



// ===== sub_094A0  FUN_1800094a0  size=583 =====

ulonglong FUN_1800094a0(undefined8 param_1,short *param_2,undefined2 param_3,undefined2 param_4,
                       undefined2 param_5)

{
  short *psVar1;
  short sVar2;
  ulonglong extraout_RAX;
  ulonglong uVar3;
  ulonglong extraout_RAX_00;
  undefined8 extraout_RAX_01;
  ulonglong extraout_RAX_02;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  iVar7 = -1;
  if ((param_2[1] == 0) || (param_2[1] == -1)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
    uVar3 = extraout_RAX_02 & 0xffffffffffffff00;
  }
  else {
    iVar4 = 0;
    iVar6 = 0;
    if (0 < DAT_180039580) {
      do {
        sVar2 = *(short *)((longlong)iVar6 * 0x1a0 + DAT_180039578);
        if ((sVar2 == *param_2) || (sVar2 == 0)) break;
        iVar6 = iVar6 + 1;
      } while (iVar6 < DAT_180039580);
    }
    if (iVar6 == DAT_180039580) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
      uVar3 = extraout_RAX & 0xffffffffffffff00;
    }
    else {
      lVar5 = (longlong)iVar6 * 0x1a0;
      *(short *)(lVar5 + DAT_180039578) = *param_2;
      *(undefined2 *)(lVar5 + 0x196 + DAT_180039578) = param_3;
      *(undefined2 *)(lVar5 + 0x198 + DAT_180039578) = param_4;
      *(undefined2 *)(lVar5 + 0x19a + DAT_180039578) = param_5;
      if (100 < *(ushort *)(lVar5 + 0x198 + DAT_180039578)) {
        *(undefined2 *)(lVar5 + 0x198 + DAT_180039578) = 100;
      }
      lVar8 = (longlong)iVar6 * 0x68;
      do {
        sVar2 = *(short *)(DAT_180039578 + 2 + (iVar4 + lVar8) * 4);
        if (sVar2 == 0) {
          *(short *)(DAT_180039578 + 2 + (iVar4 + lVar8) * 4) = param_2[1];
          psVar1 = (short *)(DAT_180039578 + 4 + (iVar4 + lVar8) * 4);
          *psVar1 = *psVar1 + 1;
          break;
        }
        if (sVar2 == -1) {
          if (iVar7 == -1) {
            iVar7 = iVar4;
          }
        }
        else if (sVar2 == param_2[1]) {
          psVar1 = (short *)(DAT_180039578 + 4 + (iVar4 + lVar8) * 4);
          *psVar1 = *psVar1 + 1;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 100);
      if (iVar4 == 100) {
        if (iVar7 == -1) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
          return extraout_RAX_00 & 0xffffffffffffff00;
        }
        *(short *)(DAT_180039578 + 2 + (iVar7 + lVar8) * 4) = param_2[1];
        *(undefined2 *)(DAT_180039578 + 4 + (iVar7 + lVar8) * 4) = 1;
      }
      *(undefined1 *)(lVar5 + 0x19e + DAT_180039578) = 1;
      param_2[2] = (short)iVar6;
      param_2[3] = (short)iVar4;
      param_2[4] = *(short *)(lVar5 + 0x19c + DAT_180039578);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
      uVar3 = CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
    }
  }
  return uVar3;
}



// ===== sub_096F0  FUN_1800096f0  size=475 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1800096f0(undefined8 param_1,short *param_2)

{
  __time64_t _Var1;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  undefined8 extraout_RAX_01;
  ulonglong uVar2;
  ulonglong extraout_RAX_02;
  undefined8 extraout_RAX_03;
  ulonglong extraout_RAX_04;
  undefined8 extraout_RAX_05;
  ulonglong extraout_RAX_06;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  if ((DAT_18008c04c & 1) == 0) {
    DAT_18008c04c = DAT_18008c04c | 1;
    _Var1 = _time64((__time64_t *)0x0);
    _DAT_18008c048 = (int)_Var1;
  }
  iVar5 = 0;
  if (DAT_180039578[(ulonglong)(ushort)param_2[2] * 0xd0] == *param_2) {
    uVar3 = (uint)(ushort)param_2[2];
  }
  else {
    uVar3 = 0;
    while ((0 < DAT_180039580 && (*DAT_180039578 != *param_2))) {
      if (*DAT_180039578 == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
        return extraout_RAX & 0xffffffffffffff00;
      }
      DAT_180039580 = DAT_180039580 + 1;
    }
    if (DAT_180039580 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
      return extraout_RAX_00 & 0xffffffffffffff00;
    }
    param_2[2] = 0;
  }
  _Var1 = _time64((__time64_t *)0x0);
  if ((300 < (uint)((int)_Var1 - _DAT_18008c048)) || (DAT_1800393ac == '\x01')) {
    FUN_1800098e0();
    _DAT_18008c048 = (int)_Var1;
  }
  if ((ushort)param_2[4] < (ushort)DAT_180039578[(longlong)(int)uVar3 * 0xd0 + 0xce]) {
    param_2[4] = DAT_180039578[(longlong)(int)uVar3 * 0xd0 + 0xce];
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
    uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
  }
  else {
    lVar4 = (longlong)(int)uVar3 * 0x68;
    if (DAT_180039578[((ulonglong)(ushort)param_2[3] + lVar4) * 2 + 1] == param_2[1]) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
      uVar2 = extraout_RAX_02 & 0xffffffffffffff00;
    }
    else {
      do {
        if (DAT_180039578[(iVar5 + lVar4) * 2 + 1] == param_2[1]) {
          param_2[3] = (short)iVar5;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
          return extraout_RAX_06 & 0xffffffffffffff00;
        }
        if (DAT_180039578[(iVar5 + lVar4) * 2 + 1] == 0) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
          return CONCAT71((int7)((ulonglong)extraout_RAX_05 >> 8),1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 100);
      if (iVar5 == 100) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
        uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX_03 >> 8),1);
      }
      else {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
        uVar2 = extraout_RAX_04 & 0xffffffffffffff00;
      }
    }
  }
  return uVar2;
}



// ===== sub_098E0  FUN_1800098e0  size=450 =====

undefined1 FUN_1800098e0(void)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ushort uVar7;
  longlong lVar8;
  longlong lVar9;
  ushort uVar10;
  int iVar11;
  undefined1 uVar12;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  uVar12 = 0;
  iVar11 = 0;
  if (0 < DAT_180039580) {
    lVar9 = 0;
    iVar4 = DAT_180039580;
    do {
      lVar8 = 0;
      if (*(short *)(lVar9 + DAT_180039578) == 0) break;
      if (*(char *)(lVar9 + 0x19e + DAT_180039578) != '\0') {
        *(undefined1 *)(lVar9 + 0x19e + DAT_180039578) = 0;
        uVar7 = 0;
        lVar5 = DAT_180039578;
        lVar6 = lVar9;
        uVar10 = uVar7;
        do {
          sVar2 = *(short *)(lVar6 + 2 + lVar5);
          if (sVar2 == 0) break;
          if (sVar2 != -1) {
            uVar3 = *(ushort *)(lVar6 + 4 + lVar5);
            if (uVar3 < *(ushort *)(lVar9 + 0x19a + lVar5)) {
              uVar7 = uVar7 + uVar3;
              uVar10 = uVar10 + 1;
            }
            else {
              FUN_180009330(&DAT_180039550,*(short *)(lVar9 + lVar5),sVar2);
              *(undefined2 *)(lVar6 + 4 + DAT_180039578) =
                   *(undefined2 *)(lVar6 + 2 + DAT_180039578);
              *(undefined2 *)(lVar6 + 2 + DAT_180039578) = 0xffff;
              uVar12 = 1;
              lVar5 = DAT_180039578;
            }
          }
          lVar8 = lVar8 + 1;
          lVar6 = lVar6 + 4;
        } while (lVar8 < 100);
        if ((*(ushort *)(lVar9 + 0x196 + lVar5) <= uVar7) ||
           (*(ushort *)(lVar9 + 0x198 + lVar5) <= uVar10)) {
          FUN_18001e3f0((ulonglong *)((longlong)iVar11 * 0x1a0 + 2 + lVar5),0,400);
          psVar1 = (short *)(lVar9 + 0x19c + DAT_180039578);
          *psVar1 = *psVar1 + 1;
          uVar12 = 1;
          lVar5 = DAT_180039578;
        }
        *(ushort *)(lVar9 + 0x192 + lVar5) = uVar7;
        *(ushort *)(lVar9 + 0x194 + DAT_180039578) = uVar10;
        iVar4 = DAT_180039580;
      }
      iVar11 = iVar11 + 1;
      lVar9 = lVar9 + 0x1a0;
    } while (iVar11 < iVar4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  return uVar12;
}



// ===== sub_09AB0  FUN_180009ab0  size=337 =====

undefined8 FUN_180009ab0(undefined8 param_1,short *param_2)

{
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  ulonglong extraout_RAX_01;
  ulonglong extraout_RAX_02;
  undefined8 extraout_RAX_03;
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  uVar1 = 0;
  if (DAT_180039578[(ulonglong)(ushort)param_2[2] * 0xd0] == *param_2) {
    uVar2 = (uint)(ushort)param_2[2];
  }
  else {
    uVar2 = 0;
    while ((0 < DAT_180039580 && (*DAT_180039578 != *param_2))) {
      if (*DAT_180039578 == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
        return extraout_RAX & 0xffffffffffffff00;
      }
      DAT_180039580 = DAT_180039580 + 1;
    }
    if (DAT_180039580 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
      return extraout_RAX_00 & 0xffffffffffffff00;
    }
    param_2[2] = 0;
  }
  lVar3 = (longlong)(int)uVar2 * 0x68;
  if (DAT_180039578[(lVar3 + (ulonglong)(ushort)param_2[3]) * 2 + 1] == param_2[1]) {
    uVar1 = (uint)(ushort)param_2[3];
  }
  else {
    do {
      if (DAT_180039578[((int)uVar1 + lVar3) * 2 + 1] == param_2[1]) break;
      if (DAT_180039578[((int)uVar1 + lVar3) * 2 + 1] == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
        return extraout_RAX_01 & 0xffffffffffffff00;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 100);
    if (uVar1 == 100) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
      return extraout_RAX_02 & 0xffffffffffffff00;
    }
  }
  lVar3 = (int)uVar1 + lVar3;
  DAT_180039578[lVar3 * 2 + 2] = DAT_180039578[lVar3 * 2 + 2] + -1;
  if (DAT_180039578[lVar3 * 2 + 2] == 0) {
    DAT_180039578[lVar3 * 2 + 1] = -1;
  }
  param_2[3] = (short)uVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  return CONCAT71((int7)((ulonglong)extraout_RAX_03 >> 8),1);
}



// ===== sub_09C10  FUN_180009c10  size=46 =====

void FUN_180009c10(ulonglong param_1)

{
  ulonglong local_res8 [4];
  
  local_res8[0] = param_1 & 0xffffffff00000000;
  FUN_180008e10(&DAT_180039550,&DAT_1800395e8,(int *)local_res8);
  return;
}



// ===== sub_09C40  FUN_180009c40  size=532 =====

undefined8 FUN_180009c40(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  undefined8 in_RAX;
  uint7 uVar4;
  longlong lVar3;
  undefined8 extraout_RAX;
  undefined8 extraout_RAX_00;
  undefined8 extraout_RAX_01;
  longlong lVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  
  uVar4 = (uint7)((ulonglong)in_RAX >> 8);
  if (param_2 == 0) {
    return (ulonglong)uVar4 << 8;
  }
  if (DAT_180039578 == (short *)0x0) {
    return (ulonglong)uVar4 << 8;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  sVar2 = *(short *)(param_2 + 8);
  iVar7 = 0;
  iVar8 = 0;
  if (0 < DAT_180039580) {
    lVar3 = 0;
    psVar6 = (short *)(param_2 + 0x1aa);
    do {
      if (*(short *)(lVar3 + (longlong)DAT_180039578) == 0) break;
      *psVar6 = *(short *)(lVar3 + (longlong)DAT_180039578);
      *(short *)(param_2 + 0x1a8) = *(short *)(param_2 + 0x1a8) + 1;
      iVar8 = iVar8 + 1;
      psVar6 = psVar6 + 1;
      lVar3 = lVar3 + 0x1a0;
    } while (iVar8 < DAT_180039580);
  }
  iVar8 = 0;
  if (0 < DAT_180039580) {
    psVar6 = DAT_180039578;
    do {
      if (*psVar6 == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
        return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),1);
      }
      if (sVar2 == *psVar6) {
        if (iVar8 != -1) {
          lVar3 = (longlong)iVar8;
          *(short *)(param_2 + 10) = DAT_180039578[lVar3 * 0xd0 + 0xcb];
          *(short *)(param_2 + 0xc) = DAT_180039578[lVar3 * 0xd0 + 0xcc];
          *(short *)(param_2 + 0xe) = DAT_180039578[lVar3 * 0xd0 + 0xcd];
          *(short *)(param_2 + 0x10) = DAT_180039578[lVar3 * 0xd0 + 0xc9];
          *(short *)(param_2 + 0x12) = DAT_180039578[lVar3 * 0xd0 + 0xca];
          *(short *)(param_2 + 0x14) = DAT_180039578[lVar3 * 0xd0 + 0xce];
          goto LAB_180009dc2;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      psVar6 = psVar6 + 0xd0;
    } while (iVar8 < DAT_180039580);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  return CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
  while (iVar7 = iVar7 + 1, iVar7 < 100) {
LAB_180009dc2:
    lVar5 = (longlong)iVar7;
    lVar1 = lVar5 + lVar3 * 0x68;
    sVar2 = DAT_180039578[lVar1 * 2 + 1];
    if ((sVar2 == -1) && (DAT_180039578[lVar1 * 2 + 2] != 0)) {
      *(short *)(param_2 + 0x18 + lVar5 * 4) = DAT_180039578[lVar1 * 2 + 2];
      *(undefined2 *)(param_2 + 0x1a + lVar5 * 4) = 0xffff;
    }
    else {
      if (sVar2 == 0) break;
      *(short *)(param_2 + 0x18 + lVar5 * 4) = sVar2;
      *(short *)(param_2 + 0x1a + lVar5 * 4) = DAT_180039578[lVar1 * 2 + 2];
    }
  }
  *(short *)(param_2 + 0x16) = (short)iVar7;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039588);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}



// ===== sub_09E60  FUN_180009e60  size=233 =====

ulonglong FUN_180009e60(undefined8 param_1,longlong param_2)

{
  short sVar1;
  short sVar2;
  ulonglong in_RAX;
  ulonglong uVar3;
  undefined8 extraout_RAX;
  int iVar4;
  int iVar5;
  
  if (param_2 == 0) {
    uVar3 = in_RAX & 0xffffffffffffff00;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    sVar1 = *(short *)(param_2 + 8);
    iVar5 = 0;
    iVar4 = DAT_1800395b8;
    if (0 < DAT_1800395b8) {
      do {
        sVar2 = *(short *)((longlong)iVar5 * 0xd4 + DAT_1800395b0);
        if (sVar2 == 0) break;
        if (sVar2 == sVar1) {
          iVar4 = 0;
          do {
            sVar2 = *(short *)(DAT_1800395b0 + 0xc + ((longlong)iVar4 + (longlong)iVar5 * 0x6a) * 2)
            ;
            if (sVar2 == 0) break;
            *(short *)(param_2 + 0xe + (longlong)iVar4 * 2) = sVar2;
            iVar4 = iVar4 + 1;
          } while (iVar4 < 100);
          *(short *)(param_2 + 0xc) = (short)iVar4;
          iVar4 = DAT_1800395b8;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
    *(short *)(param_2 + 10) = (short)iVar5;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800395c0);
    uVar3 = CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  return uVar3;
}



// ===== sub_09F50  FUN_180009f50  size=162 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180009f50(int param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  HWND hWnd;
  LRESULT LVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_458 [32];
  longlong local_438;
  undefined4 local_430;
  char *local_428;
  char local_418 [1024];
  ulonglong local_18;
  
  uVar1 = DAT_1800340e8 ^ (ulonglong)auStack_458;
  if (DAT_180036610 != '\0') {
    local_res18 = param_3;
    local_res20 = param_4;
    local_18 = uVar1;
    FUN_18001b988(local_418,param_2,(va_list)&local_res18);
    hWnd = FindWindowA((LPCSTR)0x0,"CS3PAD  ");
    uVar1 = 0;
    if (hWnd != (HWND)0x0) {
      local_428 = local_418;
      local_430 = 0x400;
      local_438 = (longlong)param_1;
      LVar2 = SendMessageA(hWnd,0x4a,0,(LPARAM)&local_438);
      return CONCAT71((int7)((ulonglong)LVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_0A000  FUN_18000a000  size=62 =====

void FUN_18000a000(byte *param_1,uint param_2)

{
  ulonglong uVar1;
  
  if (param_2 != 0) {
    uVar1 = (ulonglong)param_2;
    do {
      DAT_180037708 = DAT_180037708 * 0x343fd + 0x269ec3;
      uVar1 = uVar1 - 1;
      *param_1 = (byte)((uint)DAT_180037708 >> 0x10) & 0xf;
      param_1 = param_1 + 1;
    } while (uVar1 != 0);
  }
  return;
}



// ===== sub_0A040  FUN_18000a040  size=3864 =====

void FUN_18000a040(byte *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = (uint)param_1[8] << 0x18 | (uint)param_1[9] << 0x10 | (uint)param_1[10] << 8 |
          (uint)param_1[0xb];
  uVar2 = (uint)param_1[0xc] << 0x18 | (uint)param_1[0xd] << 0x10 |
          (uint)CONCAT11(param_1[0xe],param_1[0xf]);
  uVar4 = param_2[0x1f] ^ uVar2;
  uVar3 = param_2[0x1e] ^ uVar4 ^ uVar1;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar7 = ((uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8 |
          (uint)param_1[3]) ^ uVar3;
  uVar6 = ((uint)param_1[4] << 0x18 | (uint)param_1[5] << 0x10 | (uint)param_1[6] << 8 |
          (uint)param_1[7]) ^ uVar4 + uVar3;
  uVar4 = param_2[0x1d] ^ uVar6;
  uVar3 = param_2[0x1c] ^ uVar4 ^ uVar7;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar4 + uVar3;
  uVar4 = param_2[0x1b] ^ uVar2;
  uVar3 = param_2[0x1a] ^ uVar4 ^ uVar1;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar7 = uVar7 ^ uVar3;
  uVar6 = uVar6 ^ uVar4 + uVar3;
  uVar4 = param_2[0x19] ^ uVar6;
  uVar3 = param_2[0x18] ^ uVar4 ^ uVar7;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar4 + uVar3;
  uVar4 = param_2[0x17] ^ uVar2;
  uVar3 = param_2[0x16] ^ uVar4 ^ uVar1;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar7 = uVar7 ^ uVar3;
  uVar6 = uVar6 ^ uVar4 + uVar3;
  uVar4 = param_2[0x15] ^ uVar6;
  uVar3 = param_2[0x14] ^ uVar4 ^ uVar7;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar4 + uVar3;
  uVar4 = param_2[0x13] ^ uVar2;
  uVar3 = param_2[0x12] ^ uVar4 ^ uVar1;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar7 = uVar7 ^ uVar3;
  uVar6 = uVar6 ^ uVar4 + uVar3;
  uVar4 = param_2[0x11] ^ uVar6;
  uVar3 = param_2[0x10] ^ uVar4 ^ uVar7;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar4 + uVar3;
  uVar4 = param_2[0xf] ^ uVar2;
  uVar3 = param_2[0xe] ^ uVar4 ^ uVar1;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar7 = uVar7 ^ uVar3;
  uVar6 = uVar6 ^ uVar4 + uVar3;
  uVar4 = param_2[0xd] ^ uVar6;
  uVar3 = param_2[0xc] ^ uVar4 ^ uVar7;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar4 + uVar3;
  uVar4 = param_2[0xb] ^ uVar2;
  uVar3 = param_2[10] ^ uVar4 ^ uVar1;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar7 = uVar7 ^ uVar3;
  uVar6 = uVar6 ^ uVar4 + uVar3;
  uVar4 = param_2[9] ^ uVar6;
  uVar3 = param_2[8] ^ uVar4 ^ uVar7;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar4 + uVar3;
  uVar4 = param_2[7] ^ uVar2;
  uVar3 = param_2[6] ^ uVar4 ^ uVar1;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar7 = uVar7 ^ uVar3;
  uVar6 = uVar6 ^ uVar4 + uVar3;
  uVar4 = param_2[5] ^ uVar6;
  uVar3 = param_2[4] ^ uVar4 ^ uVar7;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar4 + uVar3;
  uVar4 = param_2[3] ^ uVar2;
  uVar3 = param_2[2] ^ uVar4 ^ uVar1;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar4 = uVar4 + uVar3;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar4 & 0xff) * 4);
  uVar3 = uVar3 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar7 = uVar7 ^ uVar3;
  uVar6 = uVar6 ^ uVar4 + uVar3;
  uVar3 = *param_2 ^ param_2[1] ^ uVar6 ^ uVar7;
  uVar5 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar3 = (param_2[1] ^ uVar6) + uVar5;
  uVar4 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar3 & 0xff) * 4);
  uVar5 = uVar5 + uVar4;
  uVar3 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_180035e10 + (ulonglong)(uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_180035a10 + (ulonglong)(uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_180035610 + (ulonglong)(uVar5 & 0xff) * 4);
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar4 + uVar3;
  *param_1 = (byte)(uVar1 >> 0x18);
  param_1[1] = (byte)(uVar1 >> 0x10);
  param_1[2] = (byte)(uVar1 >> 8);
  param_1[3] = (byte)uVar1;
  param_1[4] = (byte)(uVar2 >> 0x18);
  param_1[5] = (byte)(uVar2 >> 0x10);
  param_1[6] = (byte)(uVar2 >> 8);
  param_1[7] = (byte)uVar2;
  param_1[8] = (byte)(uVar7 >> 0x18);
  param_1[9] = (byte)(uVar7 >> 0x10);
  param_1[10] = (byte)(uVar7 >> 8);
  param_1[0xb] = (byte)uVar7;
  param_1[0xc] = (byte)(uVar6 >> 0x18);
  param_1[0xd] = (byte)(uVar6 >> 0x10);
  param_1[0xe] = (byte)(uVar6 >> 8);
  param_1[0xf] = (byte)uVar6;
  return;
}



// ===== sub_0AF60  FUN_18000af60  size=105 =====

int FUN_18000af60(byte *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  uVar1 = (param_2 - 1U >> 4) + 1;
  uVar2 = (ulonglong)uVar1;
  do {
    FUN_18000a040(param_1,param_3);
    param_1 = param_1 + 0x10;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return uVar1 * 0x10;
}



// ===== sub_0AFD0  FUN_18000afd0  size=2994 =====

void FUN_18000afd0(uint *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  bVar2 = param_2[8];
  bVar3 = param_2[0xc];
  uVar12 = (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8;
  bVar4 = param_2[3];
  uVar15 = (uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8;
  bVar5 = param_2[7];
  bVar6 = param_2[9];
  uVar9 = (uint)bVar2 << 0x18 | (uint)bVar6 << 0x10 | (uint)param_2[10] << 8 | (uint)param_2[0xb];
  bVar7 = param_2[0xd];
  uVar1 = uVar9 + 0x61c88647 + (uVar12 | bVar4);
  uVar8 = (uint)bVar3 << 0x18 | (uint)bVar7 << 0x10 | (uint)CONCAT11(param_2[0xe],param_2[0xf]);
  uVar14 = ((uVar15 | bVar5) - uVar8) + 0x9e3779b9;
  *param_1 = *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
             *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  uVar12 = uVar12 >> 8;
  param_1[1] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar14 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar14 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar14 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + (ulonglong)(uVar14 & 0xff) * 4);
  uVar10 = (uint)bVar5 << 0x18 ^ uVar12;
  uVar1 = uVar9 + 0xc3910c8d + uVar10;
  uVar15 = uVar15 >> 8;
  uVar13 = (uint)bVar4 << 0x18 ^ uVar15;
  uVar14 = (uVar13 - uVar8) + 0x3c6ef373;
  param_1[2] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[3] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar14 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar14 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar14 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + (ulonglong)(uVar14 & 0xff) * 4);
  uVar14 = (uint)bVar2 ^ uVar8 << 8;
  uVar16 = (uint)bVar3 ^ uVar9 << 8;
  uVar1 = uVar16 + 0x8722191a + uVar10;
  uVar8 = (uVar13 - uVar14) + 0x78dde6e6;
  param_1[4] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[5] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar8 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar8 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar8 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + (ulonglong)(uVar8 & 0xff) * 4);
  uVar11 = uVar12 << 0x18 ^ uVar13 >> 8;
  uVar12 = uVar15 << 0x18 ^ uVar10 >> 8;
  uVar1 = uVar16 + 0xe443234 + uVar12;
  uVar8 = (uVar11 - uVar14) + 0xf1bbcdcc;
  param_1[6] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[7] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar8 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar8 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar8 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + (ulonglong)(uVar8 & 0xff) * 4);
  uVar17 = (uint)bVar6 ^ uVar14 << 8;
  uVar15 = (uint)bVar7 ^ uVar16 << 8;
  uVar1 = uVar15 + 0x1c886467 + uVar12;
  uVar8 = (uVar11 - uVar17) + 0xe3779b99;
  param_1[8] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[9] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar8 >> 0x18) * 4) ^
               *(uint *)(&DAT_180035e10 + (ulonglong)(uVar8 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_180035a10 + (ulonglong)(uVar8 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_180035610 + (ulonglong)(uVar8 & 0xff) * 4);
  uVar8 = (uVar10 >> 8) << 0x18 ^ uVar11 >> 8;
  uVar9 = (uVar13 >> 8) << 0x18 ^ uVar12 >> 8;
  uVar1 = uVar15 + 0x3910c8cd + uVar9;
  uVar10 = (uVar8 - uVar17) + 0xc6ef3733;
  param_1[10] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
                *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0xb] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar10 >> 0x18) * 4) ^
                 *(uint *)(&DAT_180035e10 + (ulonglong)(uVar10 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035a10 + (ulonglong)(uVar10 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035610 + (ulonglong)(uVar10 & 0xff) * 4);
  uVar13 = (uVar16 & 0xffffff) >> 0x10 ^ uVar17 << 8;
  uVar10 = (uVar14 & 0xffffff) >> 0x10 ^ uVar15 << 8;
  uVar1 = uVar10 + 0x72219199 + uVar9;
  uVar14 = (uVar8 - uVar13) + 0x8dde6e67;
  param_1[0xc] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0xd] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar14 >> 0x18) * 4) ^
                 *(uint *)(&DAT_180035e10 + (ulonglong)(uVar14 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035a10 + (ulonglong)(uVar14 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035610 + (ulonglong)(uVar14 & 0xff) * 4);
  uVar16 = (uVar11 >> 8) << 0x18 ^ uVar9 >> 8;
  uVar1 = uVar10 + 0xe4432331 + uVar16;
  uVar14 = (uVar12 >> 8) << 0x18 ^ uVar8 >> 8;
  uVar12 = (uVar14 - uVar13) + 0x1bbcdccf;
  param_1[0xe] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0xf] = *(uint *)(&DAT_180036210 + (ulonglong)(uVar12 >> 0x18) * 4) ^
                 *(uint *)(&DAT_180035e10 + (ulonglong)(uVar12 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035a10 + (ulonglong)(uVar12 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_180035610 + (ulonglong)(uVar12 & 0xff) * 4);
  uVar11 = (uVar15 & 0xffffff) >> 0x10 ^ uVar13 << 8;
  uVar12 = (uVar17 & 0xffffff) >> 0x10 ^ uVar10 << 8;
  uVar1 = uVar12 + 0xc8864662 + uVar16;
  uVar15 = (uVar14 - uVar11) + 0x3779b99e;
  param_1[0x10] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0x11] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar15 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar15 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar15 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + (ulonglong)(uVar15 & 0xff) * 4);
  uVar15 = (uVar9 >> 8) << 0x18 ^ uVar14 >> 8;
  uVar17 = (uVar8 >> 8) << 0x18 ^ uVar16 >> 8;
  uVar1 = uVar12 + 0x910c8cc4 + uVar17;
  uVar8 = (uVar15 - uVar11) + 0x6ef3733c;
  param_1[0x12] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0x13] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar8 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar8 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar8 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + (ulonglong)(uVar8 & 0xff) * 4);
  uVar8 = (uVar10 & 0xffffff) >> 0x10 ^ uVar11 << 8;
  uVar9 = (uVar13 & 0xffffff) >> 0x10 ^ uVar12 << 8;
  uVar1 = uVar9 + 0x22191988 + uVar17;
  uVar10 = (uVar15 - uVar8) + 0xdde6e678;
  param_1[0x14] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0x15] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar10 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar10 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar10 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + (ulonglong)(uVar10 & 0xff) * 4);
  uVar16 = (uVar16 >> 8) << 0x18 ^ uVar15 >> 8;
  uVar10 = (uVar14 >> 8) << 0x18 ^ uVar17 >> 8;
  uVar1 = uVar9 + 0x4432330f + uVar10;
  uVar14 = (uVar16 - uVar8) + 0xbbcdccf1;
  param_1[0x16] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0x17] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar14 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar14 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar14 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + (ulonglong)(uVar14 & 0xff) * 4);
  uVar14 = (uVar12 & 0xffffff) >> 0x10 ^ uVar8 << 8;
  uVar13 = (uVar11 & 0xffffff) >> 0x10 ^ uVar9 << 8;
  uVar1 = uVar13 + 0x8864661d + uVar10;
  uVar12 = (uVar16 - uVar14) + 0x779b99e3;
  param_1[0x18] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0x19] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar12 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar12 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar12 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + (ulonglong)(uVar12 & 0xff) * 4);
  uVar11 = (uVar17 >> 8) << 0x18 ^ uVar16 >> 8;
  uVar12 = (uVar15 >> 8) << 0x18 ^ uVar10 >> 8;
  uVar1 = uVar13 + 0x10c8cc3a + uVar12;
  uVar15 = (uVar11 - uVar14) + 0xef3733c6;
  param_1[0x1a] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0x1b] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar15 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar15 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar15 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + (ulonglong)(uVar15 & 0xff) * 4);
  uVar9 = (uVar9 & 0xffffff) >> 0x10 ^ uVar14 << 8;
  uVar14 = (uVar8 & 0xffffff) >> 0x10 ^ uVar13 << 8;
  uVar1 = uVar14 + 0x21919873 + uVar12;
  uVar8 = (uVar11 - uVar9) + 0xde6e678d;
  param_1[0x1c] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0x1d] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar8 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar8 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar8 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + (ulonglong)(uVar8 & 0xff) * 4);
  uVar1 = uVar14 + 0x432330e5 + ((uVar16 >> 8) << 0x18 ^ uVar12 >> 8);
  uVar12 = (((uVar10 >> 8) << 0x18 ^ uVar11 >> 8) - uVar9) + 0xbcdccf1b;
  param_1[0x1e] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar1 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + ((ulonglong)uVar1 & 0xff) * 4);
  param_1[0x1f] =
       *(uint *)(&DAT_180036210 + (ulonglong)(uVar12 >> 0x18) * 4) ^
       *(uint *)(&DAT_180035e10 + (ulonglong)(uVar12 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_180035a10 + (ulonglong)(uVar12 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_180035610 + (ulonglong)(uVar12 & 0xff) * 4);
  return;
}



// ===== sub_0BB90  FUN_18000bb90  size=276 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_18000bb90(byte *param_1,uint *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 auStack_c8 [32];
  uint local_a8 [32];
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18;
  ulonglong local_10;
  
  local_10 = DAT_1800340e8 ^ (ulonglong)auStack_c8;
  local_28 = 0x5cdce1eb8f91fea3;
  local_20 = 0xa7aba6ae4020e041;
  local_18 = 0;
  if (param_1 != (byte *)0x0) {
    bVar2 = *param_1;
    iVar3 = 0;
    while (bVar2 != 0) {
      param_1 = param_1 + 1;
      uVar4 = iVar3 >> 0x1f & 0xf;
      pbVar1 = (byte *)((longlong)&local_28 + (longlong)(int)((iVar3 + uVar4 & 0xf) - uVar4));
      *pbVar1 = *pbVar1 ^ bVar2;
      iVar3 = iVar3 + 1;
      bVar2 = *param_1;
    }
  }
  FUN_18000afd0(local_a8,(byte *)&local_28);
  FUN_18000af60((byte *)param_2,param_3,local_a8);
  uVar4 = *param_2;
  if ((uVar4 == 0) || (param_3 <= uVar4)) {
    uVar4 = 0xffffffff;
  }
  else {
    *param_2 = *(uint *)((longlong)param_2 + (ulonglong)uVar4);
    uVar5 = (ulonglong)(param_3 - uVar4);
    FUN_18001e3f0((ulonglong *)((longlong)param_2 + (ulonglong)uVar4),0,uVar5);
    FUN_18000bde0("[DecryptHackData] HackData : %s",param_2,uVar5,param_1);
  }
  return uVar4;
}



// ===== sub_0BCB0  FUN_18000bcb0  size=299 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000bcb0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStackY_2848 [32];
  char local_2818;
  ulonglong local_2817 [1279];
  ulonglong local_18;
  undefined8 uStack_10;
  
  uStack_10 = 0x18000bccf;
  local_18 = DAT_1800340e8 ^ (ulonglong)auStackY_2848;
  local_2818 = '\0';
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_18001e3f0(local_2817,0,0x27ff);
  FUN_18001b988(&local_2818,param_1,(va_list)&local_res10);
  FUN_18000c260((longlong *)&DAT_180038910,&local_2818,&DAT_18002ea40,DAT_18003935d,DAT_180039360,-1
               );
  FUN_18000c260((longlong *)&DAT_180038a50,&local_2818,&DAT_18002ea40,DAT_18003935c,DAT_18003935f,-1
               );
  FUN_18000c260((longlong *)&DAT_1800387d0,&local_2818,&DAT_18002ea40,DAT_18003935e,DAT_180039361,-1
               );
  if (DAT_1800387c0 != (code *)0x0) {
    (*DAT_1800387c0)(0,&local_2818);
  }
  return;
}



// ===== sub_0BDE0  FUN_18000bde0  size=259 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000bde0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStackY_2848 [32];
  char local_2818;
  ulonglong local_2817 [1279];
  ulonglong local_18;
  undefined8 uStack_10;
  
  uStack_10 = 0x18000bdff;
  local_18 = DAT_1800340e8 ^ (ulonglong)auStackY_2848;
  local_2818 = '\0';
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_18001e3f0(local_2817,0,0x27ff);
  FUN_18001b988(&local_2818,param_1,(va_list)&local_res10);
  FUN_18000c260((longlong *)&DAT_180038a50,&local_2818,&DAT_18002ea44,DAT_18003935c,DAT_18003935f,
                DAT_18003936c);
  FUN_18000c260((longlong *)&DAT_1800387d0,&local_2818,&DAT_18002ea44,DAT_18003935e,DAT_180039361,
                DAT_18003936c);
  if (DAT_1800387c0 != (code *)0x0) {
    (*DAT_1800387c0)(1,&local_2818);
  }
  return;
}



// ===== sub_0BEF0  FUN_18000bef0  size=204 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000bef0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStackY_2848 [32];
  char local_2818;
  ulonglong local_2817 [1279];
  ulonglong local_18;
  undefined8 uStack_10;
  
  uStack_10 = 0x18000bf0f;
  local_18 = DAT_1800340e8 ^ (ulonglong)auStackY_2848;
  local_2818 = '\0';
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_18001e3f0(local_2817,0,0x27ff);
  FUN_18001b988(&local_2818,param_1,(va_list)&local_res10);
  FUN_18000c260((longlong *)&DAT_1800387d0,&local_2818,&DAT_18002ea48,DAT_18003935e,DAT_180039361,
                DAT_18003936c);
  if (DAT_1800387c0 != (code *)0x0) {
    (*DAT_1800387c0)(2,&local_2818);
  }
  return;
}



// ===== sub_0BFC0  FUN_18000bfc0  size=70 =====

undefined8 * FUN_18000bfc0(undefined8 *param_1)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x22));
  *param_1 = 0;
  FUN_18001e3f0(param_1 + 1,0,0x104);
  return param_1;
}



// ===== sub_0C010  FUN_18000c010  size=47 =====

void FUN_18000c010(undefined8 *param_1)

{
  FUN_18000c400(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018000c038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x22));
  return;
}



// ===== sub_0C040  FUN_18000c040  size=542 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18000c040(undefined8 *param_1,char *param_2,char param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  undefined8 extraout_RAX;
  ulonglong uVar2;
  FILE *_File;
  ulonglong extraout_RAX_00;
  undefined8 extraout_RAX_01;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStackY_1c8 [32];
  _SYSTEMTIME local_178;
  LPCRITICAL_SECTION local_168;
  undefined1 local_160;
  undefined8 local_158;
  char local_148;
  ulonglong local_147 [33];
  ulonglong local_38;
  
  local_158 = 0xfffffffffffffffe;
  local_38 = DAT_1800340e8 ^ (ulonglong)auStackY_1c8;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x22);
  local_160 = 1;
  local_168 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_148 = '\0';
  FUN_18001e3f0(local_147,0,0x103);
  lVar3 = -1;
  pcVar6 = param_2;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)(param_1 + 1);
  lVar4 = -1;
  pcVar5 = pcVar6;
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (lVar4 == -2) {
    GetLocalTime(&local_178);
    if ((param_2[(longlong)(int)(~(uint)lVar3 - 1) + -1] == '\\') ||
       (param_2[(longlong)(int)(~(uint)lVar3 - 1) + -1] == '/')) {
      sprintf(&local_148,"%s%04d%02d%02d_%02d%02d%02d_CS3Log.txt",param_2,(uint)local_178.wYear,
              (uint)local_178.wMonth,(uint)local_178.wDay,(uint)local_178.wHour,
              (uint)local_178.wMinute,(uint)local_178.wSecond);
    }
    else {
      sprintf(&local_148,"%s\\%04d%02d%02d_%02d%02d%02d_CS3Log.txt",param_2,(uint)local_178.wYear,
              (uint)local_178.wMonth,(uint)local_178.wDay,(uint)local_178.wHour,
              (uint)local_178.wMinute,(uint)local_178.wSecond);
    }
    pcVar5 = &local_148;
    do {
      cVar1 = *pcVar5;
      pcVar5[(longlong)pcVar6 - (longlong)&local_148] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  else {
    lVar3 = -1 - (longlong)pcVar6;
    do {
      cVar1 = *pcVar6;
      pcVar6[(longlong)local_147 + lVar3] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  if (param_3 == '\0') {
    LeaveCriticalSection(lpCriticalSection);
    uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  else {
    _File = (FILE *)FUN_180019ff4(&local_148,"a+");
    *param_1 = _File;
    if (_File == (FILE *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      uVar2 = extraout_RAX_00 & 0xffffffffffffff00;
    }
    else {
      fseek(_File,0,2);
      LeaveCriticalSection(lpCriticalSection);
      uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
    }
  }
  return uVar2;
}



// ===== sub_0C260  FUN_18000c260  size=407 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000c260(longlong *param_1,char *param_2,char *param_3,char param_4,char param_5,
                  int param_6)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  longlong lVar2;
  long lVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  char *pcVar8;
  undefined1 auStackY_28a8 [32];
  _SYSTEMTIME local_2858;
  LPCRITICAL_SECTION local_2848;
  undefined1 local_2840;
  undefined8 local_2838;
  char local_2828 [10240];
  ulonglong local_28;
  undefined8 uStack_20;
  
  if (param_4 == '\0') {
    return;
  }
  uStack_20 = 0x18000c276;
  local_2838 = 0xfffffffffffffffe;
  local_28 = DAT_1800340e8 ^ (ulonglong)auStackY_28a8;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x22);
  local_2840 = 1;
  local_2848 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_2828[0] = '\0';
  GetLocalTime(&local_2858);
  sprintf(local_2828,"[%02d:%02d-%02d:%02d:%02d] %s %s\n",(uint)local_2858.wMonth,
          (uint)local_2858.wDay,(uint)local_2858.wHour,(uint)local_2858.wMinute,
          (uint)local_2858.wSecond,param_3,param_2);
  if (*param_1 == 0) {
    lVar5 = -1;
    plVar7 = param_1 + 1;
    do {
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
      lVar2 = *plVar7;
      plVar7 = (longlong *)((longlong)plVar7 + 1);
    } while ((char)lVar2 != '\0');
    if (lVar5 == -2) {
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    uVar4 = FUN_18000c040(param_1,(char *)(param_1 + 1),'\x01');
    if ((char)uVar4 == '\0') {
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
  }
  if (((param_6 < 1) || (param_6 == -1)) ||
     ((lVar3 = ftell((FILE *)*param_1), lVar3 != -1 && (lVar3 <= param_6 * 0x100000)))) {
    uVar6 = 0xffffffffffffffff;
    pcVar8 = local_2828;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    fwrite(local_2828,1,~uVar6 - 1,(FILE *)*param_1);
    if (param_5 == '\x01') {
      FUN_18000c400(param_1);
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== sub_0C400  FUN_18000c400  size=98 =====

void FUN_18000c400(undefined8 *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x22));
  if ((FILE *)*param_1 != (FILE *)0x0) {
    fflush((FILE *)*param_1);
    fclose((FILE *)*param_1);
    *param_1 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00018000c45b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x22));
  return;
}



// ===== sub_0C470  FUN_18000c470  size=136 =====

undefined4 FUN_18000c470(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (param_1 % (param_3 * 0x50d + 0xc8003U)) * 0x3252 +
          (param_1 / (uint)(param_3 * 0x96c8243)) * param_4 * -0x4dd1e;
  if (uVar1 == 0) {
    uVar1 = 0x7fffffff;
  }
  iVar2 = uVar1 * 0x3252 + (uVar1 / 0xc8003) * -0x7501a32b;
  if (iVar2 == 0) {
    iVar2 = 0x7fffffff;
  }
  return CONCAT31((int3)((uVar1 / 0xc8003) * 0xc8003 >> 8),iVar2 == param_2);
}



// ===== sub_0C500  FUN_18000c500  size=11 =====

void FUN_18000c500(undefined8 *param_1)

{
  *param_1 = CProtocolBase::vftable;
  return;
}



// ===== sub_0C510  FUN_18000c510  size=38 =====

undefined8 * FUN_18000c510(undefined8 *param_1,byte param_2)

{
  *param_1 = CProtocolBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



// ===== sub_0C540  FUN_18000c540  size=42 =====

void FUN_18000c540(undefined8 *param_1)

{
  *param_1 = CProtocolBase_Server::vftable;
  *param_1 = CProtocolBase::vftable;
  return;
}



// ===== sub_0C570  FUN_18000c570  size=66 =====

undefined8 * FUN_18000c570(undefined8 *param_1,byte param_2)

{
  *param_1 = CProtocolBase_Server::vftable;
  *param_1 = CProtocolBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



// ===== sub_0C5C0  FUN_18000c5c0  size=135 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_18000c5c0(void)

{
  _DAT_180090bf0 = CProtocolBase_Server::vftable;
  FUN_180019d80(0x180091c48);
  _DAT_180090bf0 = CProtocol01_Server::vftable;
  FUN_180012110((ushort *)&DAT_180091c48,1);
  FUN_18000fcb0((uint *)&DAT_180090c00,0x30a3727e,0x3865a9f);
  return &DAT_180090bf0;
}



// ===== sub_0C650  FUN_18000c650  size=33 =====

undefined8 * FUN_18000c650(undefined8 *param_1,byte param_2)

{
  undefined8 *_Memory;
  
  _Memory = param_1;
  FUN_18000c680(param_1);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return param_1;
}



// ===== sub_0C680  FUN_18000c680  size=52 =====

void FUN_18000c680(undefined8 *param_1)

{
  *param_1 = CProtocol01_Server::vftable;
  *param_1 = CProtocolBase_Server::vftable;
  *param_1 = CProtocolBase::vftable;
  return;
}



// ===== sub_0C6C0  FUN_18000c6c0  size=198 =====

undefined8 FUN_18000c6c0(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  
  *(undefined2 *)(param_2 + 0x47a) = 0x100;
  *(undefined2 *)(param_2 + 0x4c) = 0x20;
  *(undefined2 *)(param_2 + 0x6c) = 0xffff;
  if (*(uint *)(param_2 + 0x70) != 0) {
    FUN_18000e060(param_1,(undefined2 *)(param_2 + 0xc),0x20,*(uint *)(param_2 + 0x70));
    return 0;
  }
  uVar2 = FUN_180012320();
  *(uint *)(param_2 + 0x70) = uVar2;
  FUN_18000e060(param_1,(undefined2 *)(param_2 + 0xc),(uint)*(ushort *)(param_2 + 0x4c),uVar2);
  uVar3 = FUN_18000fd10(param_1 + 0x10,(short *)(param_2 + 0xc));
  cVar1 = (char)uVar3;
  while (cVar1 == '\x01') {
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    FUN_18000e060(param_1,(undefined2 *)(param_2 + 0xc),(uint)*(ushort *)(param_2 + 0x4c),
                  *(uint *)(param_2 + 0x70));
    uVar3 = FUN_18000fd10(param_1 + 0x10,(short *)(param_2 + 0xc));
    cVar1 = (char)uVar3;
  }
  return 0;
}



// ===== sub_0C790  FUN_18000c790  size=2890 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_18000c790(longlong param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4,
             longlong param_5)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  __time64_t _Var8;
  undefined8 uVar9;
  undefined6 extraout_var;
  undefined2 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ushort uVar15;
  uint uVar16;
  ushort uVar17;
  ushort uVar18;
  byte bVar19;
  ulonglong uVar20;
  ushort uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  longlong lVar25;
  undefined1 auStack_418 [32];
  undefined4 local_3f8;
  undefined4 local_3f4;
  longlong local_3f0 [2];
  undefined8 local_3e0;
  undefined4 local_3d8;
  uint local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined8 local_3b8;
  undefined2 local_3b0;
  undefined8 local_2d8;
  undefined2 local_2d0;
  byte local_58 [4];
  short sStack_54;
  ushort uStack_52;
  undefined1 local_50;
  undefined4 uStack_4f;
  undefined2 uStack_4b;
  undefined1 uStack_49;
  ulonglong local_48;
  
  local_48 = DAT_1800340e8 ^ (ulonglong)auStack_418;
  uVar17 = 0;
  local_3f8 = 0;
  FUN_180011c50(local_3f0,param_2,param_4,0);
  sStack_54 = 0;
  uStack_52 = 0;
  local_50 = 0;
  uStack_4f = 0;
  uStack_4b = 0;
  uStack_49 = 0;
  bVar19 = 0x1e;
  local_58[0] = 0x1e;
  local_58[1] = 0;
  local_58[2] = 1;
  local_58[3] = 0;
  FUN_180011c30(param_1,0xb,&local_3f8);
  FUN_180011c30(param_1,bVar19,&local_3f8);
  if ((*(short *)(param_5 + 0x6c) == 0) && (FUN_180011c30(param_1,0,&local_3f8), DAT_180039384 == 1)
     ) {
    FUN_180011c30(param_1,0xd,&local_3f8);
  }
  uVar5 = *(uint *)(param_5 + 0x50);
  *(undefined4 *)(param_5 + 0x50) = 0;
  uVar24 = local_3f8 | uVar5 | *(uint *)(param_5 + 0x54);
  FUN_180011c60(local_3f0,local_58,0x10);
  uVar5 = 0;
  lVar25 = param_1;
  bVar1 = FUN_180011c40(param_1,0,uVar24);
  uVar16 = uVar5 + 8;
  if (bVar1) {
    local_3f4 = 0;
    local_3f8 = uVar16 * 0x10000;
    sVar3 = FUN_18000e0c0(lVar25,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3f8 = CONCAT22(local_3f8._2_2_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    local_3f4 = *(undefined4 *)(param_5 + 0x70);
    uStack_52 = uStack_52 | 2;
    FUN_180011cb0(local_3f0,&local_3f8,uVar16,&sStack_54);
  }
  uVar5 = 3;
  lVar25 = param_1;
  bVar1 = FUN_180011c40(param_1,3,uVar24);
  if (bVar1) {
    local_3f4 = 0;
    local_3f8 = uVar16 * 0x10000;
    sVar3 = FUN_18000e0c0(lVar25,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3f8 = CONCAT22(local_3f8._2_2_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    _Var8 = _time64((__time64_t *)0x0);
    local_3f4 = (undefined4)_Var8;
    FUN_180011cb0(local_3f0,&local_3f8,uVar16,&sStack_54);
  }
  local_3f8 = 0;
  uVar9 = FUN_180005b60(&DAT_180076230,(undefined2 *)&local_3f8);
  lVar25 = 4;
  if ((char)uVar9 == '\x01') {
    local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
    sVar3 = FUN_18000e0c0(param_1,4,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    local_3e0._0_6_ = CONCAT24((undefined2)local_3f8,(undefined4)local_3e0);
    local_3e0 = CONCAT26(local_3f8._2_2_,(undefined6)local_3e0);
    FUN_180011cb0(local_3f0,&local_3e0,uVar16,&sStack_54);
  }
  uVar5 = 0xb;
  lVar14 = param_1;
  bVar1 = FUN_180011c40(param_1,0xb,uVar24);
  uVar16 = uVar5 + 9;
  if (bVar1) {
    local_3d8 = 0;
    local_3d4 = 0;
    local_3d0 = 0;
    local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
    sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
    if (sVar3 != 0) {
      uVar4 = FUN_180012440(param_1 + 0x1058);
      iVar6 = (int)CONCAT62(extraout_var,uVar4);
      local_3e0 = CONCAT44(iVar6,(undefined4)local_3e0);
      FUN_1800124d0(param_1 + 0x1058,iVar6,&local_3d8,&local_3d4);
      local_3d0 = FUN_180012320();
      *(uint *)(param_5 + 0x74) = local_3d0;
      FUN_180011cb0(local_3f0,&local_3e0,(uint)local_3e0._2_2_,&sStack_54);
      goto LAB_18000ca8b;
    }
LAB_18000cfc1:
    uVar9 = 0xd48;
  }
  else {
LAB_18000ca8b:
    uVar5 = 0xc;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0xc,uVar24);
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = local_3d4 & 0xffff0000;
      local_3f8 = 0;
      local_3e0 = 0xe0000;
      sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_18000cfc1;
      uVar21 = *(ushort *)(param_5 + 0x4e2);
      if (uVar21 == 0xffff) {
        uVar9 = FUN_1800091c0(&DAT_180039550,param_5 + 0x47c,(uint)*(ushort *)(param_5 + 0x4e0),
                              &local_3f8);
        if ((char)uVar9 == '\x01') {
          local_3e0._0_6_ =
               CONCAT24(*(undefined2 *)(param_5 + 0x47c + (longlong)(int)local_3f8 * 10),
                        (undefined4)local_3e0);
          uVar4 = *(undefined2 *)(param_5 + ((longlong)(int)local_3f8 * 5 + 0x23f) * 2);
          *(undefined2 *)(param_5 + 0x4e0) = 0;
          local_3e0 = CONCAT26(uVar4,(undefined6)local_3e0);
          *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
          FUN_180011cb0(local_3f0,&local_3e0,0xe,&sStack_54);
          uVar16 = 0x14;
        }
        else {
          uVar16 = 0x14;
        }
      }
      else {
        local_3e0._0_6_ =
             CONCAT24(*(undefined2 *)(param_5 + 0x47c + (ulonglong)uVar21 * 10),
                      (undefined4)local_3e0);
        uVar4 = *(undefined2 *)(param_5 + ((ulonglong)uVar21 * 5 + 0x23f) * 2);
        *(undefined2 *)(param_5 + 0x4e0) = 0;
        local_3e0 = CONCAT26(uVar4,(undefined6)local_3e0);
        *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
        FUN_180011cb0(local_3f0,&local_3e0,0xe,&sStack_54);
        uVar16 = 0x14;
      }
    }
    uVar5 = 0xd;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0xd,uVar24);
    uVar22 = uVar5 + 0xf;
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3e0 = (ulonglong)(ushort)uVar22 << 0x10;
      uVar4 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,uVar4);
      local_3cc = DAT_18003938c;
      FUN_180011cb0(local_3f0,&local_3e0,uVar22,&sStack_54);
    }
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,uVar16,uVar24);
    if (bVar1) {
      uVar5 = 0x20;
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3c4 = 0;
      local_3e0 = 0x200000;
      sVar3 = FUN_18000e0c0(lVar14,uVar16,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_18000cfc1;
      local_3d8 = DAT_180036614;
      local_3d4 = DAT_180036618;
      local_3d0 = 0x350005;
      local_3c8 = CONCAT31(local_3c8._1_3_,
                           (((DAT_18003937c != 0) * '\x02' | DAT_180039378 != 0) * '\x02' |
                           DAT_180039374 != 0) * '\x02' | DAT_180039370 != 0 |
                           (byte)local_3c8 & 0xf0);
      FUN_180011cb0(local_3f0,&local_3e0,uVar5,&sStack_54);
    }
    uVar5 = 0x16;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0x16,uVar24);
    uVar16 = uVar5 + 2;
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
      local_3f8 = 0;
      sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_18000cfc1;
      puVar10 = FUN_180005a50(&DAT_180076230,(uint)*(ushort *)(param_5 + 0x502),&local_3f8);
      local_3d8 = FUN_180005d90();
      local_3d4 = FUN_180005de0();
      local_3d0 = CONCAT22((short)local_3f8,*(undefined2 *)(param_5 + 0x502));
      local_3e0._0_4_ = CONCAT22(((short)local_3f8 + 5) * 4,(short)local_3e0);
      FUN_180011c60(local_3f0,&local_3e0,uVar5 - 2);
      FUN_180011cb0(local_3f0,puVar10,(local_3d0 >> 0x10) << 2,&sStack_54);
    }
    bVar1 = FUN_180011c40(param_1,0x17,uVar24);
    if (bVar1) {
      FUN_18001e3f0(&local_2d8,0,0x274);
      local_2d0 = *(undefined2 *)(param_5 + 0x504);
      local_2d8._2_2_ = 0x274;
      uVar9 = FUN_180009c40(&DAT_180039550,(longlong)&local_2d8);
      if ((char)uVar9 == '\x01') {
        local_2d8._0_2_ =
             FUN_18000e0c0(param_1,0x17,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
        if ((short)local_2d8 == 0) goto LAB_18000cfc1;
        FUN_180011cb0(local_3f0,&local_2d8,0x274,&sStack_54);
      }
    }
    bVar1 = FUN_180011c40(param_1,uVar16,uVar24);
    if (bVar1) {
      FUN_18001e3f0(&local_3b8,0,0xd8);
      local_3b0 = *(undefined2 *)(param_5 + 0x506);
      local_3b8._2_2_ = 0xd8;
      uVar9 = FUN_180009e60(&DAT_180039550,(longlong)&local_3b8);
      if ((char)uVar9 == '\x01') {
        local_3b8._0_2_ =
             FUN_18000e0c0(param_1,uVar16,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
        if ((short)local_3b8 == 0) goto LAB_18000cfc1;
        FUN_180011cb0(local_3f0,&local_3b8,0xd8,&sStack_54);
      }
    }
    uVar5 = 0x1e;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0x1e,uVar24);
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3e0 = 0x1c0000;
      uVar4 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,uVar4);
      uVar5 = FUN_180012320();
      local_3e0 = CONCAT44(uVar5 % 0x14,(undefined4)local_3e0);
      FUN_18000a000((byte *)&local_3d8,uVar5 % 0x14);
      if ((short)local_3e0 == 0) goto LAB_18000cfc1;
      sVar3 = local_3e0._4_2_ + 8;
      local_3e0._0_4_ = CONCAT22(sVar3,(short)local_3e0);
      FUN_180011c60(local_3f0,&local_3e0,8);
      FUN_180011cb0(local_3f0,&local_3d8,local_3e0._4_4_,&sStack_54);
    }
    uVar5 = FUN_180011d30((longlong)local_3f0);
    iVar6 = 0;
    FUN_180011d40((longlong)local_3f0,0);
    FUN_180011c60(local_3f0,local_58,iVar6 + 0x10);
    FUN_180011d40((longlong)local_3f0,uVar5);
    iVar6 = FUN_180011d30((longlong)local_3f0);
    uVar16 = thunk_FUN_180001b90((uint *)(param_1 + 0x10),iVar6 - 0x10);
    uVar5 = uVar16 + 0x10;
    if (*(short *)(param_5 + 0x6c) == 0) {
      uVar21 = 0x96e8;
    }
    else {
      sVar3 = (short)*(undefined4 *)(param_5 + 0x5c);
      uVar21 = (sVar3 * 0x4912 + -0x918) * sVar3 * -0x6e7c;
    }
    uVar20 = 0;
    uVar15 = 0;
    if (uVar5 != 0) {
      pbVar11 = (byte *)FUN_180011d10(local_3f0);
      uVar23 = (ulonglong)uVar5;
      do {
        iVar6 = 8;
        uVar18 = (ushort)*pbVar11 << 8;
        do {
          uVar15 = (ushort)uVar20;
          if (((uVar18 ^ uVar15) & 0x8000) == 0) {
            uVar15 = uVar15 * 2;
          }
          else {
            uVar15 = uVar15 * 2 ^ uVar21;
          }
          uVar20 = (ulonglong)uVar15;
          uVar18 = uVar18 * 2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        pbVar11 = pbVar11 + 1;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
    local_3f8 = CONCAT22(local_3f8._2_2_,~uVar15);
    FUN_180011d40((longlong)local_3f0,uVar5);
    FUN_180011c60(local_3f0,&local_3f8,2);
    FUN_180011d40((longlong)local_3f0,uVar5);
    pbVar12 = (byte *)FUN_180011d10(local_3f0);
    local_58[0] = 0;
    iVar6 = -0x6ed7b8ee;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    sStack_54 = 0;
    uStack_52 = 0;
    local_50 = 0;
    uStack_4f = 0;
    uStack_4b = 0;
    uStack_49 = 0;
    pbVar11 = local_58;
    do {
      *(int *)pbVar11 = iVar6;
      pbVar11 = pbVar11 + 4;
      iVar6 = iVar6 + -0x6ed7b8ee;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
    lVar25 = 0x10;
    pbVar11 = pbVar12;
    do {
      *pbVar11 = *pbVar11 ^ pbVar11[(longlong)(local_58 + -(longlong)pbVar12)];
      lVar25 = lVar25 + -1;
      pbVar11 = pbVar11 + 1;
    } while (lVar25 != 0);
    iVar6 = FUN_180011d30((longlong)local_3f0);
    puVar13 = (ulonglong *)FUN_180011d20(local_3f0,(int)lVar25 + 0x10);
    uVar5 = FUN_18000e0d0((uint *)(param_1 + 0x10),puVar13,iVar6 - 0x10U);
    if (uVar5 == iVar6 - 0x10U) {
      cVar2 = FUN_180011d40((longlong)local_3f0,uVar16 + 0x12);
      if (cVar2 == '\0') {
        uVar9 = 0xb86;
      }
      else {
        uVar5 = FUN_180011d30((longlong)local_3f0);
        uVar20 = (ulonglong)uVar5;
        if (uVar5 != 0) {
          pbVar11 = (byte *)FUN_180011d10(local_3f0);
          do {
            iVar6 = 8;
            uVar21 = (ushort)*pbVar11 << 8;
            do {
              if (((uVar21 ^ uVar17) & 0x8000) != 0) {
                uVar17 = uVar17 ^ 0xfae;
              }
              uVar17 = uVar17 * 2;
              uVar21 = uVar21 * 2;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            pbVar11 = pbVar11 + 1;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
        local_3f8 = CONCAT22(local_3f8._2_2_,~uVar17);
        FUN_180011c60(local_3f0,&local_3f8,2);
        if (param_3 != (undefined4 *)0x0) {
          uVar7 = FUN_180011d30((longlong)local_3f0);
          *param_3 = uVar7;
        }
        uVar9 = 0;
      }
    }
    else {
      uVar9 = 0xd49;
    }
  }
  return uVar9;
}



// ===== sub_0D2E0  FUN_18000d2e0  size=3452 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18000d2e0(longlong *param_1,undefined8 param_2,uint param_3,undefined4 param_4,
                       longlong param_5)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  ushort *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  ushort uVar12;
  uint uVar13;
  byte *pbVar14;
  short *psVar15;
  char *pcVar16;
  uint uVar17;
  ushort uVar18;
  ushort uVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  undefined1 auStackY_e8 [32];
  int local_98;
  byte local_94;
  byte local_93;
  undefined2 local_92;
  uint local_90;
  undefined4 local_8c;
  uint local_88;
  uint *local_80;
  ushort *local_78;
  longlong local_70 [3];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined1 uStack_38;
  undefined4 local_37;
  undefined2 local_33;
  undefined1 local_31;
  ulonglong local_30;
  
  local_30 = DAT_1800340e8 ^ (ulonglong)auStackY_e8;
  local_98 = 0;
  local_8c = 0;
  local_90 = 0;
  FUN_180011c50(&local_58,param_2,param_4,param_3);
  if (param_3 < 0x1001) {
    if (param_3 < 0x11) {
      uVar7 = 0xcef;
    }
    else {
      iVar5 = FUN_180011d30((longlong)&local_58);
      uVar7 = 0;
      uVar18 = 0;
      uVar23 = (ulonglong)(iVar5 - 2U);
      uVar13 = 0;
      if (iVar5 - 2U != 0) {
        pbVar8 = (byte *)FUN_180011d10(&local_58);
        uVar13 = (uint)uVar23;
        uVar23 = uVar23 & 0xffffffff;
        do {
          iVar22 = 8;
          uVar19 = (ushort)*pbVar8 << 8;
          do {
            uVar18 = (ushort)uVar7;
            if (((uVar19 ^ uVar18) & 0x8000) != 0) {
              uVar18 = uVar18 ^ 0xfae;
            }
            uVar18 = uVar18 * 2;
            uVar7 = (ulonglong)uVar18;
            uVar19 = uVar19 * 2;
            iVar22 = iVar22 + -1;
          } while (iVar22 != 0);
          pbVar8 = pbVar8 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
      puVar9 = (ushort *)FUN_180011d20(&local_58,uVar13);
      if (puVar9 == (ushort *)0x0) {
        uVar7 = 0xcf0;
      }
      else if ((ushort)~uVar18 == *puVar9) {
        pbVar8 = (byte *)FUN_180011d10(&local_58);
        uVar18 = *(ushort *)(param_5 + 0x6c);
        uVar20 = (uint)uVar18;
        uVar13 = *(uint *)(param_5 + 0x70);
        local_40._1_7_ = 0;
        uStack_38 = 0;
        local_37 = 0;
        local_33 = 0;
        local_31 = 0;
        local_40._0_1_ = 0;
        if (uVar18 == 0) {
          uVar13 = 0x91284712;
        }
        if (99 < uVar18) {
          uVar20 = (uint)uVar18 % 100;
        }
        if (uVar20 != 0) {
          uVar7 = (ulonglong)uVar20;
          do {
            uVar13 = uVar13 * 0x27d2 + (uVar13 / 0x227cb) * -0x55d49d5a;
            if (uVar13 == 0) {
              uVar13 = 0x7fffffff;
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        puVar10 = (uint *)&local_40;
        lVar21 = 4;
        uVar20 = uVar13;
        do {
          *puVar10 = uVar20;
          puVar10 = puVar10 + 1;
          uVar20 = uVar20 + uVar13;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
        lVar21 = 0x10;
        pbVar14 = pbVar8;
        do {
          *pbVar14 = *pbVar14 ^ pbVar14[(longlong)&local_40 - (longlong)pbVar8];
          lVar21 = lVar21 + -1;
          pbVar14 = pbVar14 + 1;
        } while (lVar21 != 0);
        if (*(short *)pbVar8 == 0x1e) {
          local_78 = (ushort *)(pbVar8 + 2);
          local_40._0_1_ = SUB81(pbVar8 + 4,0);
          local_40._1_7_ = (undefined7)((ulonglong)(pbVar8 + 4) >> 8);
          pbVar14 = pbVar8 + 6;
          FUN_180009f50(0,
                        "[Check] Header - magic : %d, protocol : %d, count : %d, flag : 0x%X, size : 0x%X, rsv1 : 0x%X, rsv2 : 0x%X, rsv3 : 0x%X"
                        ,0x1e,(ulonglong)*local_78);
          if ((*pbVar14 & 4) == 0) {
            uVar13 = iVar5 - 0x14;
            if (uVar13 < 0x1001) {
              if ((uVar13 & 7) != 0) {
                return 0xd4a;
              }
              local_88 = uVar13;
              local_80 = (uint *)FUN_180011d20(&local_58,0x10);
              FUN_18000e0e0((uint *)(param_1 + 2),local_80,uVar13);
              uVar20 = iVar5 - 4;
              if (uVar20 < 0x1001) {
                if (*(short *)(param_5 + 0x6c) == 0) {
                  uVar18 = 0x96e8;
                }
                else {
                  sVar1 = (short)*(undefined4 *)(param_5 + 0x5c);
                  uVar18 = (sVar1 * 0x4912 + -0x918) * sVar1 * -0x6e7c;
                }
                uVar19 = 0;
                if (uVar20 != 0) {
                  uVar7 = (ulonglong)uVar20;
                  do {
                    iVar5 = 8;
                    uVar12 = (ushort)*pbVar8 << 8;
                    do {
                      if (((uVar12 ^ uVar19) & 0x8000) == 0) {
                        uVar19 = uVar19 * 2;
                      }
                      else {
                        uVar19 = uVar19 * 2 ^ uVar18;
                      }
                      uVar12 = uVar12 * 2;
                      iVar5 = iVar5 + -1;
                    } while (iVar5 != 0);
                    pbVar8 = pbVar8 + 1;
                    uVar7 = uVar7 - 1;
                  } while (uVar7 != 0);
                }
                uVar19 = ~uVar19;
                puVar9 = (ushort *)FUN_180011d20(&local_58,uVar20);
                if (puVar9 != (ushort *)0x0) {
                  uVar18 = *puVar9;
                  if (uVar19 != uVar18) {
                    uVar7 = (ulonglong)(uint)uVar18;
                    FUN_180009f50(1,"[Check] Crc difference - answer : 0x%X, packet : 0x%X",
                                  (ulonglong)(uint)uVar19,uVar7);
                    if (((*pbVar14 & 1) == 0) ||
                       (uVar13 = (uint)uVar18 - (uint)uVar19, 0x2ba < uVar13 - 3000)) {
                      return 0xce8;
                    }
                    FUN_180009f50(1,"[Check] ERRORCODE_RECV : %d",(ulonglong)uVar13,uVar7);
                    return (ulonglong)uVar13;
                  }
                  uVar7 = (ulonglong)uVar13;
                  local_98 = 0;
                  uVar13 = 0;
                  puVar10 = local_80;
                  lVar21 = (**(code **)(*param_1 + 0x28))(param_1,&local_98);
                  iVar5 = local_98;
                  uVar20 = local_90;
                  puVar9 = local_78;
                  do {
                    local_98 = iVar5;
                    local_90 = uVar20;
                    local_78 = puVar9;
                    if (lVar21 == 0) {
                      if (*(ushort *)CONCAT71(local_40._1_7_,(undefined1)local_40) != uVar13) {
                        return 0xd52;
                      }
                      bVar2 = FUN_180011c40(param_1,10,uVar20);
                      if (!bVar2) {
                        return 0xd53;
                      }
                      bVar2 = FUN_180011c40(param_1,0xb,uVar20);
                      if (!bVar2) {
                        return 0xd54;
                      }
                      bVar2 = FUN_180011c40(param_1,0x1e,uVar20);
                      if (!bVar2) {
                        return 0xd55;
                      }
                      if (*(short *)(param_5 + 0x6c) == 0) {
                        bVar2 = FUN_180011c40(param_1,1,uVar20);
                        if (!bVar2) {
                          return 0xd56;
                        }
                      }
                      else if ((*(short *)(param_5 + 0x6c) == 1) &&
                              (bVar2 = FUN_180011c40(param_1,2,uVar20), !bVar2)) {
                        return 0xd57;
                      }
                      return 0;
                    }
                    uVar13 = uVar13 + 1;
                    if (iVar5 == 1) {
                      uVar20 = *(uint *)(lVar21 + 4);
                      uVar17 = uVar20 * uVar20 * (uint)*puVar9 * 0x622b60b;
                      FUN_18000bef0("[CheckPacket:GGVersion] parity1 : %x / protocol : %d, ggversion : %d, parity2 : %x"
                                    ,(ulonglong)uVar17,(ulonglong)*puVar9,(ulonglong)uVar20);
                      FUN_180009f50(0,"[Check] GGVer : %u, Parity : %u, Answer : %u",
                                    (ulonglong)*(uint *)(lVar21 + 4),
                                    (ulonglong)*(uint *)(lVar21 + 8));
                      if (*(uint *)(lVar21 + 8) != uVar17) {
                        return 0xd5c;
                      }
                      bVar2 = FUN_180011fe0(param_1,*(uint *)(lVar21 + 4));
                      if (!bVar2) {
                        return 0xd5d;
                      }
                      *(ushort *)(param_5 + 0x5a) = *puVar9;
                      *(undefined4 *)(param_5 + 0x5c) = *(undefined4 *)(lVar21 + 4);
                    }
                    else if (iVar5 == 2) {
                      *(undefined4 *)(param_5 + 100) = *(undefined4 *)(lVar21 + 4);
                      *(undefined4 *)(param_5 + 0x68) = *(undefined4 *)(lVar21 + 8);
                      FUN_18000bef0("[CheckPacket:Uniqval] %x %x",(ulonglong)*(uint *)(lVar21 + 4),
                                    (ulonglong)*(uint *)(lVar21 + 8),uVar7);
                      FUN_180009f50(0,"[Check] Uniqval - 0x%X 0x%X",(ulonglong)*(uint *)(lVar21 + 4)
                                    ,(ulonglong)*(uint *)(lVar21 + 8));
                      uVar20 = *(uint *)(param_5 + 0x68);
                      uVar17 = *(uint *)(param_5 + 100);
                      uVar4 = FUN_180012000(param_1,uVar17,uVar20,*(ushort *)(param_5 + 0x5a));
                      if ((char)uVar4 == '\0') {
                        return 0xd66;
                      }
                      if ((DAT_18003937c == 0) &&
                         (uVar11 = FUN_180005ed0(&DAT_18003b880,uVar17,uVar20,
                                                 *(int *)(param_5 + 0x70)), (char)uVar11 == '\0')) {
                        return 0xd68;
                      }
                      FUN_1800061c0(local_70,param_5 + 0x7a,param_5 + 0x27a,
                                    (uint)*(ushort *)(param_5 + 0x47a));
                      uVar11 = FUN_180006320(local_70,*(uint *)(param_5 + 100),
                                             *(uint *)(param_5 + 0x70),1,0);
                      if ((char)uVar11 == '\0') {
                        return 0xd67;
                      }
                    }
                    else if (iVar5 == 3) {
                      FUN_180009f50(0,"[Check] ServerTime - offered",puVar10,uVar7);
                      FUN_180011c30(param_1,3,(uint *)(param_5 + 0x50));
                    }
                    else if (iVar5 == 0xd) {
                      if (DAT_180039380 == 0) {
                        local_48 = *(undefined4 *)(lVar21 + 0x14);
                        local_58 = *(longlong *)(lVar21 + 4);
                        local_50 = *(undefined8 *)(lVar21 + 0xc);
                        local_44 = *(undefined4 *)(lVar21 + 0x18);
                        FUN_18000bef0("[CheckPacket:CheckClient] %02x%02x%02x%02x %x %x (%d)",
                                      (ulonglong)*(byte *)(lVar21 + 4),
                                      (ulonglong)*(byte *)(lVar21 + 5),
                                      (ulonglong)*(byte *)(lVar21 + 6));
                        uVar23 = (ulonglong)*(uint *)(lVar21 + 0x14);
                        uVar7 = (ulonglong)*(uint *)(lVar21 + 4);
                        FUN_180009f50(0,
                                      "[Check] CheckClient - hash : %x, size : 0x%X, stamp : 0x%X, type : 0x%X"
                                      ,uVar7,uVar23);
                        if (DAT_180039384 == 1) {
                          uVar11 = FUN_180002320(&DAT_180039430,(char *)&local_58);
                          if ((char)uVar11 == '\0') {
                            return 0xd8e;
                          }
                        }
                        else if (DAT_180039384 == 2) {
                          pcVar16 = (char *)&local_58;
                          uVar11 = FUN_180002580(&DAT_1800396f0,pcVar16,uVar7,uVar23);
                          iVar5 = (int)uVar11;
                          if (iVar5 == 0) {
                            *(undefined1 *)(param_5 + 0x4e4) = 1;
                            *(undefined4 *)(param_5 + 0x4e8) = (undefined4)local_58;
                            *(undefined4 *)(param_5 + 0x4ec) = local_58._4_4_;
                            *(undefined4 *)(param_5 + 0x4f0) = (undefined4)local_50;
                            *(undefined4 *)(param_5 + 0x4f4) = local_50._4_4_;
                            *(undefined4 *)(param_5 + 0x4f8) = local_48;
                            *(undefined4 *)(param_5 + 0x4fc) = local_44;
                          }
                          else {
                            if (iVar5 == 1) {
                              return 0xd8f;
                            }
                            if ((iVar5 == 2) && (DAT_18008bd08 == '\0')) {
                              DAT_18008bd08 = '\x01';
                              FUN_18000bde0("AutoCheckClient Table FULL!!!!!",pcVar16,uVar7,uVar23);
                            }
                          }
                        }
                      }
                    }
                    else if (iVar5 == 10) {
                      if ((DAT_180039374 == 0) && ((*(byte *)(param_5 + 0x508) & 2) == 0)) {
                        local_93 = *(byte *)(lVar21 + 6);
                        local_92 = *(undefined2 *)(lVar21 + 8);
                        local_94 = *(byte *)(lVar21 + 4);
                        FUN_180009f50(0,"[Check] LoopAuth - 1 : %d, 2 : %d, auth : 0x%X",
                                      (ulonglong)local_94,(ulonglong)local_93);
                        FUN_1800061c0(local_70,param_5 + 0x7a,param_5 + 0x27a,
                                      (uint)*(ushort *)(param_5 + 0x47a));
                        uVar7 = FUN_1800063d0(local_70,(byte *)(param_5 + 0x78),
                                              (byte *)(param_5 + 0x79),&local_94,
                                              (uint)*(ushort *)(param_5 + 0x6c));
                        if ((int)uVar7 != 0) {
                          return uVar7;
                        }
                      }
                    }
                    else if (iVar5 == 0xb) {
                      if ((DAT_180039378 == 0) && ((*(byte *)(param_5 + 0x508) & 4) == 0)) {
                        uVar20 = *(uint *)(lVar21 + 4);
                        uVar17 = *(uint *)((longlong)param_1 + (ulonglong)uVar20 * 4 + 0x10c0);
                        iVar5 = FUN_1800124f0(param_1 + 0x20b,uVar20,*(int *)(param_5 + 0x74),uVar17
                                              ,*(int *)((longlong)param_1 +
                                                       (ulonglong)uVar20 * 4 + 0x1188));
                        FUN_180009f50(0,
                                      "[Check] Algorithm - num : %d, k1 : 0x%X, k2 : 0x%X, auth : 0x%X, answer : 0x%X"
                                      ,(ulonglong)*(uint *)(lVar21 + 4),(ulonglong)uVar17);
                        if (iVar5 != *(int *)(lVar21 + 0x10)) {
                          return 0xd7a;
                        }
                      }
                    }
                    else if (iVar5 == 0xc) {
                      if ((*(ushort *)(param_5 + 0x4e0) < 10) &&
                         (FUN_180009f50(0,
                                        "[Check] ggscan - pattern : %d 0x%X, acc : %d, var :%d, count : %d"
                                        ,(ulonglong)*(ushort *)(lVar21 + 4),
                                        (ulonglong)*(ushort *)(lVar21 + 6)),
                         *(short *)(lVar21 + 6) != 0)) {
                        iVar5 = 0;
                        if (*(ushort *)(param_5 + 0x4e0) != 0) {
                          psVar15 = (short *)(param_5 + 0x47c);
                          do {
                            if (*psVar15 == *(short *)(lVar21 + 4)) goto LAB_18000dd64;
                            iVar5 = iVar5 + 1;
                            psVar15 = psVar15 + 5;
                          } while (iVar5 < (int)(uint)*(ushort *)(param_5 + 0x4e0));
                        }
                        *(undefined2 *)
                         (param_5 + 0x47c + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) =
                             *(undefined2 *)(lVar21 + 4);
                        *(undefined2 *)
                         (param_5 + ((ulonglong)*(ushort *)(param_5 + 0x4e0) * 5 + 0x23f) * 2) =
                             *(undefined2 *)(lVar21 + 6);
                        *(undefined2 *)
                         (param_5 + 0x480 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)
                         (param_5 + 0x482 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)
                         (param_5 + 0x484 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
                        cVar3 = FUN_180009170(&DAT_180039550,
                                              (short *)(param_5 + 0x47c +
                                                       (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10)
                                             );
                        if (cVar3 == '\x01') {
                          *(undefined2 *)(param_5 + 0x4e2) = *(undefined2 *)(param_5 + 0x4e0);
                          FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                        }
                        else {
                          cVar3 = FUN_180009190(&DAT_180039550,
                                                (short *)(param_5 + 0x47c +
                                                         (ulonglong)*(ushort *)(param_5 + 0x4e0) *
                                                         10),*(undefined2 *)(lVar21 + 8),
                                                *(undefined2 *)(lVar21 + 10),
                                                *(undefined2 *)(lVar21 + 0xc));
                          if (cVar3 != '\x01') goto LAB_18000dd64;
                          *(short *)(param_5 + 0x4e0) = *(short *)(param_5 + 0x4e0) + 1;
                          FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                        }
                      }
                      else {
LAB_18000dd64:
                        FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                      }
                    }
                    else if ((((iVar5 == 0x14) || (iVar5 == 0x15)) || (iVar5 == 0x16)) ||
                            ((iVar5 == 0x17 || (iVar5 == 0x18)))) {
                      uVar7 = (ulonglong)*(uint *)(param_5 + 0x5c);
                      uVar6 = FUN_18000c470(*(uint *)(param_5 + 0x70),*(int *)(lVar21 + 4),
                                            (uint)*(ushort *)(param_5 + 0x5a),
                                            *(uint *)(param_5 + 0x5c));
                      if ((char)uVar6 == '\0') {
                        return 0xd84;
                      }
                      if (iVar5 == 0x14) {
                        FUN_180009f50(0,"[Check] Monitor Info - force : %d",
                                      (ulonglong)*(ushort *)(lVar21 + 0x14),uVar7);
                        if (*(short *)(lVar21 + 0x14) == -0x6ed8) {
                          return 2999;
                        }
                        if (*(short *)(lVar21 + 0x14) == -0x78a9) {
                          return 0xe73;
                        }
                        *(undefined8 *)(param_5 + 0x508) = *(undefined8 *)(lVar21 + 0x18);
                        FUN_180011c30(param_1,0x14,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x15) {
                        FUN_180009f50(0,"[Check] Monitor off - 0x%X",
                                      (ulonglong)*(uint *)(param_5 + 8),uVar7);
                        if (*(int *)(lVar21 + 8) == 0x4813) {
                          *(uint *)(param_5 + 8) = *(uint *)(param_5 + 8) | 8;
                        }
                      }
                      else if (iVar5 == 0x16) {
                        FUN_180009f50(0,"[Check] Monitor err - %d",
                                      (ulonglong)*(ushort *)(lVar21 + 0x10),uVar7);
                        *(undefined2 *)(param_5 + 0x502) = *(undefined2 *)(lVar21 + 0x10);
                        FUN_180011c30(param_1,0x16,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x17) {
                        FUN_180009f50(0,"[Check] Monitor pattern - %d",
                                      (ulonglong)*(ushort *)(lVar21 + 8),uVar7);
                        *(undefined2 *)(param_5 + 0x504) = *(undefined2 *)(lVar21 + 8);
                        FUN_180011c30(param_1,0x17,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x18) {
                        FUN_180009f50(0,"[Check] Monitor detect - %d",
                                      (ulonglong)*(ushort *)(lVar21 + 8),uVar7);
                        *(undefined2 *)(param_5 + 0x506) = *(undefined2 *)(lVar21 + 8);
                        FUN_180011c30(param_1,0x18,(uint *)(param_5 + 0x50));
                      }
                    }
                    uVar7 = (ulonglong)local_88;
                    puVar10 = local_80;
                    lVar21 = (**(code **)(*param_1 + 0x28))(param_1,&local_98);
                    iVar5 = local_98;
                    uVar20 = local_90;
                    puVar9 = local_78;
                  } while( true );
                }
              }
            }
            uVar7 = 0xcf0;
          }
          else {
            uVar7 = 0xbae;
          }
        }
        else {
          uVar7 = 0xcea;
        }
      }
      else {
        uVar7 = 0xce9;
      }
    }
  }
  else {
    uVar7 = 0xcee;
  }
  return uVar7;
}



// ===== sub_0E060  FUN_18000e060  size=88 =====

void FUN_18000e060(undefined8 param_1,undefined2 *param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  
  if (param_3 != 0) {
    uVar1 = (ulonglong)param_3;
    do {
      *param_2 = (short)param_4;
      param_4 = (param_4 % 0x252f7) * 0x26f3 + (param_4 / 0x252f9) * -0x101f;
      if (param_4 == 0) {
        param_4 = 0x7fffffff;
      }
      param_2 = param_2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}



// ===== sub_0E0C0  FUN_18000e0c0  size=16 =====

undefined2 FUN_18000e0c0(undefined8 param_1,uint param_2,longlong param_3,uint param_4)

{
  if (param_2 < param_4) {
    return *(undefined2 *)(param_3 + (ulonglong)param_2 * 2);
  }
  return 0;
}



// ===== sub_0E0D0  FUN_18000e0d0  size=11 =====

void FUN_18000e0d0(uint *param_1,ulonglong *param_2,uint param_3)

{
  FUN_180001ba0(param_1,param_2,param_2,param_3);
  return;
}



// ===== sub_0E0E0  FUN_18000e0e0  size=11 =====

void FUN_18000e0e0(uint *param_1,uint *param_2,int param_3)

{
  FUN_180001d20(param_1,param_2,param_2,param_3);
  return;
}



// ===== sub_0E0F0  FUN_18000e0f0  size=135 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_18000e0f0(void)

{
  _DAT_18008e950 = CProtocolBase_Server::vftable;
  FUN_180019d80(0x18008f9a8);
  _DAT_18008e950 = CProtocol02_Server::vftable;
  FUN_180012110((ushort *)&DAT_18008f9a8,2);
  FUN_18000fcb0((uint *)&DAT_18008e960,0x9bcc144e,0x1cb9aa06);
  return &DAT_18008e950;
}



// ===== sub_0E180  FUN_18000e180  size=33 =====

undefined8 * FUN_18000e180(undefined8 *param_1,byte param_2)

{
  undefined8 *_Memory;
  
  _Memory = param_1;
  FUN_18000e1b0(param_1);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return param_1;
}



// ===== sub_0E1B0  FUN_18000e1b0  size=52 =====

void FUN_18000e1b0(undefined8 *param_1)

{
  *param_1 = CProtocol02_Server::vftable;
  *param_1 = CProtocolBase_Server::vftable;
  *param_1 = CProtocolBase::vftable;
  return;
}



// ===== sub_0E1F0  FUN_18000e1f0  size=198 =====

undefined8 FUN_18000e1f0(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  
  *(undefined2 *)(param_2 + 0x47a) = 0x100;
  *(undefined2 *)(param_2 + 0x4c) = 0x20;
  *(undefined2 *)(param_2 + 0x6c) = 0xffff;
  if (*(uint *)(param_2 + 0x70) != 0) {
    FUN_18000fc50(param_1,(undefined2 *)(param_2 + 0xc),0x20,*(uint *)(param_2 + 0x70));
    return 0;
  }
  uVar2 = FUN_180012320();
  *(uint *)(param_2 + 0x70) = uVar2;
  FUN_18000fc50(param_1,(undefined2 *)(param_2 + 0xc),(uint)*(ushort *)(param_2 + 0x4c),uVar2);
  uVar3 = FUN_18000fd10(param_1 + 0x10,(short *)(param_2 + 0xc));
  cVar1 = (char)uVar3;
  while (cVar1 == '\x01') {
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    FUN_18000fc50(param_1,(undefined2 *)(param_2 + 0xc),(uint)*(ushort *)(param_2 + 0x4c),
                  *(uint *)(param_2 + 0x70));
    uVar3 = FUN_18000fd10(param_1 + 0x10,(short *)(param_2 + 0xc));
    cVar1 = (char)uVar3;
  }
  return 0;
}



// ===== sub_0E2C0  FUN_18000e2c0  size=159 =====

short * FUN_18000e2c0(undefined8 param_1,uint *param_2,longlong param_3,uint param_4,uint *param_5,
                     longlong param_6,uint *param_7)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  
  if (param_3 == 0) {
    return (short *)0x0;
  }
  psVar4 = (short *)(param_3 + (ulonglong)*param_5);
  if (psVar4 + 4 <= (short *)((ulonglong)param_4 + param_3)) {
    uVar1 = psVar4[1];
    sVar2 = *psVar4;
    if ((uint)uVar1 + *param_5 <= param_4) {
      uVar3 = *param_2;
      while (uVar3 < 0x20) {
        if (*(short *)(param_6 + (ulonglong)*param_2 * 2) == sVar2) {
          FUN_180011c30(param_1,(byte)*param_2,param_7);
          *param_5 = *param_5 + (uint)uVar1;
          return psVar4;
        }
        uVar3 = *param_2 + 1;
        *param_2 = uVar3;
      }
    }
  }
  return (short *)0x0;
}



// ===== sub_0E360  FUN_18000e360  size=2890 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_18000e360(longlong param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4,
             longlong param_5)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  __time64_t _Var8;
  undefined8 uVar9;
  undefined6 extraout_var;
  undefined2 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ushort uVar15;
  uint uVar16;
  ushort uVar17;
  ushort uVar18;
  byte bVar19;
  ulonglong uVar20;
  ushort uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  longlong lVar25;
  undefined1 auStack_418 [32];
  undefined4 local_3f8;
  undefined4 local_3f4;
  longlong local_3f0 [2];
  undefined8 local_3e0;
  undefined4 local_3d8;
  uint local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined8 local_3b8;
  undefined2 local_3b0;
  undefined8 local_2d8;
  undefined2 local_2d0;
  byte local_58 [4];
  short sStack_54;
  ushort uStack_52;
  undefined1 local_50;
  undefined4 uStack_4f;
  undefined2 uStack_4b;
  undefined1 uStack_49;
  ulonglong local_48;
  
  local_48 = DAT_1800340e8 ^ (ulonglong)auStack_418;
  uVar17 = 0;
  local_3f8 = 0;
  FUN_180011c50(local_3f0,param_2,param_4,0);
  sStack_54 = 0;
  uStack_52 = 0;
  local_50 = 0;
  uStack_4f = 0;
  uStack_4b = 0;
  uStack_49 = 0;
  bVar19 = 0x1e;
  local_58[0] = 0x1e;
  local_58[1] = 0;
  local_58[2] = 2;
  local_58[3] = 0;
  FUN_180011c30(param_1,0xb,&local_3f8);
  FUN_180011c30(param_1,bVar19,&local_3f8);
  if ((*(short *)(param_5 + 0x6c) == 0) && (FUN_180011c30(param_1,0,&local_3f8), DAT_180039384 == 1)
     ) {
    FUN_180011c30(param_1,0xd,&local_3f8);
  }
  uVar5 = *(uint *)(param_5 + 0x50);
  *(undefined4 *)(param_5 + 0x50) = 0;
  uVar24 = local_3f8 | uVar5 | *(uint *)(param_5 + 0x54);
  FUN_180011c60(local_3f0,local_58,0x10);
  uVar5 = 0;
  lVar25 = param_1;
  bVar1 = FUN_180011c40(param_1,0,uVar24);
  uVar16 = uVar5 + 8;
  if (bVar1) {
    local_3f4 = 0;
    local_3f8 = uVar16 * 0x10000;
    sVar3 = FUN_18000e0c0(lVar25,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3f8 = CONCAT22(local_3f8._2_2_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    local_3f4 = *(undefined4 *)(param_5 + 0x70);
    uStack_52 = uStack_52 | 2;
    FUN_180011cb0(local_3f0,&local_3f8,uVar16,&sStack_54);
  }
  uVar5 = 3;
  lVar25 = param_1;
  bVar1 = FUN_180011c40(param_1,3,uVar24);
  if (bVar1) {
    local_3f4 = 0;
    local_3f8 = uVar16 * 0x10000;
    sVar3 = FUN_18000e0c0(lVar25,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3f8 = CONCAT22(local_3f8._2_2_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    _Var8 = _time64((__time64_t *)0x0);
    local_3f4 = (undefined4)_Var8;
    FUN_180011cb0(local_3f0,&local_3f8,uVar16,&sStack_54);
  }
  local_3f8 = 0;
  uVar9 = FUN_180005b60(&DAT_180076230,(undefined2 *)&local_3f8);
  lVar25 = 4;
  if ((char)uVar9 == '\x01') {
    local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
    sVar3 = FUN_18000e0c0(param_1,4,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    local_3e0._0_6_ = CONCAT24((undefined2)local_3f8,(undefined4)local_3e0);
    local_3e0 = CONCAT26(local_3f8._2_2_,(undefined6)local_3e0);
    FUN_180011cb0(local_3f0,&local_3e0,uVar16,&sStack_54);
  }
  uVar5 = 0xb;
  lVar14 = param_1;
  bVar1 = FUN_180011c40(param_1,0xb,uVar24);
  uVar16 = uVar5 + 9;
  if (bVar1) {
    local_3d8 = 0;
    local_3d4 = 0;
    local_3d0 = 0;
    local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
    sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
    if (sVar3 != 0) {
      uVar4 = FUN_180012440(param_1 + 0x1058);
      iVar6 = (int)CONCAT62(extraout_var,uVar4);
      local_3e0 = CONCAT44(iVar6,(undefined4)local_3e0);
      FUN_1800124d0(param_1 + 0x1058,iVar6,&local_3d8,&local_3d4);
      local_3d0 = FUN_180012320();
      *(uint *)(param_5 + 0x74) = local_3d0;
      FUN_180011cb0(local_3f0,&local_3e0,(uint)local_3e0._2_2_,&sStack_54);
      goto LAB_18000e65b;
    }
LAB_18000eb91:
    uVar9 = 0xd48;
  }
  else {
LAB_18000e65b:
    uVar5 = 0xc;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0xc,uVar24);
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = local_3d4 & 0xffff0000;
      local_3f8 = 0;
      local_3e0 = 0xe0000;
      sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_18000eb91;
      uVar21 = *(ushort *)(param_5 + 0x4e2);
      if (uVar21 == 0xffff) {
        uVar9 = FUN_1800091c0(&DAT_180039550,param_5 + 0x47c,(uint)*(ushort *)(param_5 + 0x4e0),
                              &local_3f8);
        if ((char)uVar9 == '\x01') {
          local_3e0._0_6_ =
               CONCAT24(*(undefined2 *)(param_5 + 0x47c + (longlong)(int)local_3f8 * 10),
                        (undefined4)local_3e0);
          uVar4 = *(undefined2 *)(param_5 + ((longlong)(int)local_3f8 * 5 + 0x23f) * 2);
          *(undefined2 *)(param_5 + 0x4e0) = 0;
          local_3e0 = CONCAT26(uVar4,(undefined6)local_3e0);
          *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
          FUN_180011cb0(local_3f0,&local_3e0,0xe,&sStack_54);
          uVar16 = 0x14;
        }
        else {
          uVar16 = 0x14;
        }
      }
      else {
        local_3e0._0_6_ =
             CONCAT24(*(undefined2 *)(param_5 + 0x47c + (ulonglong)uVar21 * 10),
                      (undefined4)local_3e0);
        uVar4 = *(undefined2 *)(param_5 + ((ulonglong)uVar21 * 5 + 0x23f) * 2);
        *(undefined2 *)(param_5 + 0x4e0) = 0;
        local_3e0 = CONCAT26(uVar4,(undefined6)local_3e0);
        *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
        FUN_180011cb0(local_3f0,&local_3e0,0xe,&sStack_54);
        uVar16 = 0x14;
      }
    }
    uVar5 = 0xd;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0xd,uVar24);
    uVar22 = uVar5 + 0xf;
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3e0 = (ulonglong)(ushort)uVar22 << 0x10;
      uVar4 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,uVar4);
      local_3cc = DAT_18003938c;
      FUN_180011cb0(local_3f0,&local_3e0,uVar22,&sStack_54);
    }
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,uVar16,uVar24);
    if (bVar1) {
      uVar5 = 0x20;
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3c4 = 0;
      local_3e0 = 0x200000;
      sVar3 = FUN_18000e0c0(lVar14,uVar16,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_18000eb91;
      local_3d8 = DAT_180036614;
      local_3d4 = DAT_180036618;
      local_3d0 = 0x350005;
      local_3c8 = CONCAT31(local_3c8._1_3_,
                           (((DAT_18003937c != 0) * '\x02' | DAT_180039378 != 0) * '\x02' |
                           DAT_180039374 != 0) * '\x02' | DAT_180039370 != 0 |
                           (byte)local_3c8 & 0xf0);
      FUN_180011cb0(local_3f0,&local_3e0,uVar5,&sStack_54);
    }
    uVar5 = 0x16;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0x16,uVar24);
    uVar16 = uVar5 + 2;
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
      local_3f8 = 0;
      sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_18000eb91;
      puVar10 = FUN_180005a50(&DAT_180076230,(uint)*(ushort *)(param_5 + 0x502),&local_3f8);
      local_3d8 = FUN_180005d90();
      local_3d4 = FUN_180005de0();
      local_3d0 = CONCAT22((short)local_3f8,*(undefined2 *)(param_5 + 0x502));
      local_3e0._0_4_ = CONCAT22(((short)local_3f8 + 5) * 4,(short)local_3e0);
      FUN_180011c60(local_3f0,&local_3e0,uVar5 - 2);
      FUN_180011cb0(local_3f0,puVar10,(local_3d0 >> 0x10) << 2,&sStack_54);
    }
    bVar1 = FUN_180011c40(param_1,0x17,uVar24);
    if (bVar1) {
      FUN_18001e3f0(&local_2d8,0,0x274);
      local_2d0 = *(undefined2 *)(param_5 + 0x504);
      local_2d8._2_2_ = 0x274;
      uVar9 = FUN_180009c40(&DAT_180039550,(longlong)&local_2d8);
      if ((char)uVar9 == '\x01') {
        local_2d8._0_2_ =
             FUN_18000e0c0(param_1,0x17,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
        if ((short)local_2d8 == 0) goto LAB_18000eb91;
        FUN_180011cb0(local_3f0,&local_2d8,0x274,&sStack_54);
      }
    }
    bVar1 = FUN_180011c40(param_1,uVar16,uVar24);
    if (bVar1) {
      FUN_18001e3f0(&local_3b8,0,0xd8);
      local_3b0 = *(undefined2 *)(param_5 + 0x506);
      local_3b8._2_2_ = 0xd8;
      uVar9 = FUN_180009e60(&DAT_180039550,(longlong)&local_3b8);
      if ((char)uVar9 == '\x01') {
        local_3b8._0_2_ =
             FUN_18000e0c0(param_1,uVar16,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
        if ((short)local_3b8 == 0) goto LAB_18000eb91;
        FUN_180011cb0(local_3f0,&local_3b8,0xd8,&sStack_54);
      }
    }
    uVar5 = 0x1e;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0x1e,uVar24);
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3e0 = 0x1c0000;
      uVar4 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,uVar4);
      uVar5 = FUN_180012320();
      local_3e0 = CONCAT44(uVar5 % 0x14,(undefined4)local_3e0);
      FUN_18000a000((byte *)&local_3d8,uVar5 % 0x14);
      if ((short)local_3e0 == 0) goto LAB_18000eb91;
      sVar3 = local_3e0._4_2_ + 8;
      local_3e0._0_4_ = CONCAT22(sVar3,(short)local_3e0);
      FUN_180011c60(local_3f0,&local_3e0,8);
      FUN_180011cb0(local_3f0,&local_3d8,local_3e0._4_4_,&sStack_54);
    }
    uVar5 = FUN_180011d30((longlong)local_3f0);
    iVar6 = 0;
    FUN_180011d40((longlong)local_3f0,0);
    FUN_180011c60(local_3f0,local_58,iVar6 + 0x10);
    FUN_180011d40((longlong)local_3f0,uVar5);
    iVar6 = FUN_180011d30((longlong)local_3f0);
    uVar16 = thunk_FUN_180001b90((uint *)(param_1 + 0x10),iVar6 - 0x10);
    uVar5 = uVar16 + 0x10;
    if (*(short *)(param_5 + 0x6c) == 0) {
      uVar21 = 0xb1e0;
    }
    else {
      sVar3 = (short)*(undefined4 *)(param_5 + 0x5c);
      uVar21 = (sVar3 * 0x2448 + -0x918) * sVar3 * -0x6e7c;
    }
    uVar20 = 0;
    uVar15 = 0;
    if (uVar5 != 0) {
      pbVar11 = (byte *)FUN_180011d10(local_3f0);
      uVar23 = (ulonglong)uVar5;
      do {
        iVar6 = 8;
        uVar18 = (ushort)*pbVar11 << 8;
        do {
          uVar15 = (ushort)uVar20;
          if (((uVar18 ^ uVar15) & 0x8000) == 0) {
            uVar15 = uVar15 * 2;
          }
          else {
            uVar15 = uVar15 * 2 ^ uVar21;
          }
          uVar20 = (ulonglong)uVar15;
          uVar18 = uVar18 * 2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        pbVar11 = pbVar11 + 1;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
    local_3f8 = CONCAT22(local_3f8._2_2_,~uVar15);
    FUN_180011d40((longlong)local_3f0,uVar5);
    FUN_180011c60(local_3f0,&local_3f8,2);
    FUN_180011d40((longlong)local_3f0,uVar5);
    pbVar12 = (byte *)FUN_180011d10(local_3f0);
    local_58[0] = 0;
    iVar6 = -0x6ed7b8ee;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    sStack_54 = 0;
    uStack_52 = 0;
    local_50 = 0;
    uStack_4f = 0;
    uStack_4b = 0;
    uStack_49 = 0;
    pbVar11 = local_58;
    do {
      *(int *)pbVar11 = iVar6;
      pbVar11 = pbVar11 + 4;
      iVar6 = iVar6 + -0x6ed7b8ee;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
    lVar25 = 0x10;
    pbVar11 = pbVar12;
    do {
      *pbVar11 = *pbVar11 ^ pbVar11[(longlong)(local_58 + -(longlong)pbVar12)];
      lVar25 = lVar25 + -1;
      pbVar11 = pbVar11 + 1;
    } while (lVar25 != 0);
    iVar6 = FUN_180011d30((longlong)local_3f0);
    puVar13 = (ulonglong *)FUN_180011d20(local_3f0,(int)lVar25 + 0x10);
    uVar5 = FUN_18000e0d0((uint *)(param_1 + 0x10),puVar13,iVar6 - 0x10U);
    if (uVar5 == iVar6 - 0x10U) {
      cVar2 = FUN_180011d40((longlong)local_3f0,uVar16 + 0x12);
      if (cVar2 == '\0') {
        uVar9 = 0xb86;
      }
      else {
        uVar5 = FUN_180011d30((longlong)local_3f0);
        uVar20 = (ulonglong)uVar5;
        if (uVar5 != 0) {
          pbVar11 = (byte *)FUN_180011d10(local_3f0);
          do {
            iVar6 = 8;
            uVar21 = (ushort)*pbVar11 << 8;
            do {
              if (((uVar21 ^ uVar17) & 0x8000) != 0) {
                uVar17 = uVar17 ^ 0xfae;
              }
              uVar17 = uVar17 * 2;
              uVar21 = uVar21 * 2;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            pbVar11 = pbVar11 + 1;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
        local_3f8 = CONCAT22(local_3f8._2_2_,~uVar17);
        FUN_180011c60(local_3f0,&local_3f8,2);
        if (param_3 != (undefined4 *)0x0) {
          uVar7 = FUN_180011d30((longlong)local_3f0);
          *param_3 = uVar7;
        }
        uVar9 = 0;
      }
    }
    else {
      uVar9 = 0xd49;
    }
  }
  return uVar9;
}



// ===== sub_0EEB0  FUN_18000eeb0  size=3474 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18000eeb0(longlong *param_1,undefined8 param_2,uint param_3,undefined4 param_4,
                       longlong param_5)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  ushort *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  ushort uVar12;
  uint uVar13;
  byte *pbVar14;
  short *psVar15;
  char *pcVar16;
  uint uVar17;
  ushort uVar18;
  ushort uVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong lVar22;
  int iVar23;
  undefined1 auStackY_e8 [32];
  int local_98;
  byte local_94;
  byte local_93;
  undefined2 local_92;
  uint local_90;
  undefined4 local_8c;
  uint local_88;
  uint *local_80;
  ushort *local_78;
  longlong local_70 [3];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined1 uStack_38;
  undefined4 local_37;
  undefined2 local_33;
  undefined1 local_31;
  ulonglong local_30;
  
  local_30 = DAT_1800340e8 ^ (ulonglong)auStackY_e8;
  uVar7 = 0;
  local_98 = 0;
  local_8c = 0;
  local_90 = 0;
  FUN_180011c50(&local_58,param_2,param_4,param_3);
  if (param_3 < 0x1001) {
    if (param_3 < 0x11) {
      uVar7 = 0xcef;
    }
    else {
      iVar5 = FUN_180011d30((longlong)&local_58);
      uVar21 = uVar7 & 0xffff;
      uVar18 = (ushort)uVar7;
      uVar7 = (ulonglong)(iVar5 - 2U);
      uVar13 = 0;
      if (iVar5 - 2U != 0) {
        pbVar8 = (byte *)FUN_180011d10(&local_58);
        uVar13 = (uint)uVar7;
        uVar7 = uVar7 & 0xffffffff;
        do {
          iVar23 = 8;
          uVar19 = (ushort)*pbVar8 << 8;
          do {
            uVar18 = (ushort)uVar21;
            if (((uVar19 ^ uVar18) & 0x8000) != 0) {
              uVar18 = uVar18 ^ 0xfae;
            }
            uVar18 = uVar18 * 2;
            uVar21 = (ulonglong)uVar18;
            uVar19 = uVar19 * 2;
            iVar23 = iVar23 + -1;
          } while (iVar23 != 0);
          pbVar8 = pbVar8 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      puVar9 = (ushort *)FUN_180011d20(&local_58,uVar13);
      if (puVar9 == (ushort *)0x0) {
        uVar7 = 0xcf0;
      }
      else if ((ushort)~uVar18 == *puVar9) {
        pbVar8 = (byte *)FUN_180011d10(&local_58);
        uVar18 = *(ushort *)(param_5 + 0x6c);
        uVar20 = (uint)uVar18;
        uVar13 = *(uint *)(param_5 + 0x70);
        local_40._1_7_ = 0;
        uStack_38 = 0;
        local_37 = 0;
        local_33 = 0;
        local_31 = 0;
        local_40._0_1_ = 0;
        if (uVar18 == 0) {
          uVar13 = 0x91284712;
        }
        if (99 < uVar18) {
          uVar20 = (uint)uVar18 % 100;
        }
        if (uVar20 != 0) {
          uVar7 = (ulonglong)uVar20;
          do {
            uVar13 = uVar13 * 0x27d2 + (uVar13 / 0x227cb) * -0x55d49d5a;
            if (uVar13 == 0) {
              uVar13 = 0x7fffffff;
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        puVar10 = (uint *)&local_40;
        lVar22 = 4;
        uVar20 = uVar13;
        do {
          *puVar10 = uVar20;
          puVar10 = puVar10 + 1;
          uVar20 = uVar20 + uVar13;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
        lVar22 = 0x10;
        pbVar14 = pbVar8;
        do {
          *pbVar14 = *pbVar14 ^ pbVar14[(longlong)&local_40 - (longlong)pbVar8];
          lVar22 = lVar22 + -1;
          pbVar14 = pbVar14 + 1;
        } while (lVar22 != 0);
        if (*(short *)pbVar8 == 0x1e) {
          local_78 = (ushort *)(pbVar8 + 2);
          local_40._0_1_ = SUB81(pbVar8 + 4,0);
          local_40._1_7_ = (undefined7)((ulonglong)(pbVar8 + 4) >> 8);
          pbVar14 = pbVar8 + 6;
          FUN_180009f50(0,
                        "[Check] Header - magic : %d, protocol : %d, count : %d, flag : 0x%X, size : 0x%X, rsv1 : 0x%X, rsv2 : 0x%X, rsv3 : 0x%X"
                        ,0x1e,(ulonglong)*local_78);
          if ((*pbVar14 & 4) == 0) {
            uVar13 = iVar5 - 0x14;
            if (uVar13 < 0x1001) {
              if ((uVar13 & 7) != 0) {
                return 0xd4a;
              }
              local_88 = uVar13;
              local_80 = (uint *)FUN_180011d20(&local_58,0x10);
              FUN_18000e0e0((uint *)(param_1 + 2),local_80,uVar13);
              uVar20 = iVar5 - 4;
              if (uVar20 < 0x1001) {
                if (*(short *)(param_5 + 0x6c) == 0) {
                  uVar18 = 0xb1e0;
                }
                else {
                  sVar1 = (short)*(undefined4 *)(param_5 + 0x5c);
                  uVar18 = (sVar1 * 0x2448 + -0x918) * sVar1 * -0x6e7c;
                }
                uVar17 = 0;
                uVar19 = 0;
                if (uVar20 != 0) {
                  uVar7 = (ulonglong)uVar20;
                  uVar19 = 0;
                  do {
                    iVar5 = 8;
                    uVar12 = (ushort)*pbVar8 << 8;
                    do {
                      if (((uVar12 ^ uVar19) & 0x8000) == 0) {
                        uVar19 = uVar19 * 2;
                      }
                      else {
                        uVar19 = uVar19 * 2 ^ uVar18;
                      }
                      uVar12 = uVar12 * 2;
                      iVar5 = iVar5 + -1;
                    } while (iVar5 != 0);
                    pbVar8 = pbVar8 + 1;
                    uVar7 = uVar7 - 1;
                  } while (uVar7 != 0);
                }
                uVar19 = ~uVar19;
                puVar9 = (ushort *)FUN_180011d20(&local_58,uVar20);
                if (puVar9 != (ushort *)0x0) {
                  uVar18 = *puVar9;
                  if (uVar19 != uVar18) {
                    uVar7 = (ulonglong)(uint)uVar18;
                    FUN_180009f50(1,"[Check] Crc difference - answer : 0x%X, packet : 0x%X",
                                  (ulonglong)(uint)uVar19,uVar7);
                    if (((*pbVar14 & 1) == 0) ||
                       (uVar13 = (uint)uVar18 - (uint)uVar19, 0x2ba < uVar13 - 3000)) {
                      return 0xce8;
                    }
                    FUN_180009f50(1,"[Check] ERRORCODE_RECV : %d",(ulonglong)uVar13,uVar7);
                    return (ulonglong)uVar13;
                  }
                  uVar7 = (ulonglong)uVar13;
                  local_98 = 0;
                  puVar10 = local_80;
                  lVar22 = (**(code **)(*param_1 + 0x28))(param_1,&local_98);
                  iVar5 = local_98;
                  uVar13 = local_90;
                  puVar9 = local_78;
                  do {
                    local_98 = iVar5;
                    local_90 = uVar13;
                    local_78 = puVar9;
                    if (lVar22 == 0) {
                      if (*(ushort *)CONCAT71(local_40._1_7_,(undefined1)local_40) != uVar17) {
                        return 0xd52;
                      }
                      bVar2 = FUN_180011c40(param_1,10,uVar13);
                      if (!bVar2) {
                        return 0xd53;
                      }
                      bVar2 = FUN_180011c40(param_1,0xb,uVar13);
                      if (!bVar2) {
                        return 0xd54;
                      }
                      bVar2 = FUN_180011c40(param_1,0x1e,uVar13);
                      if (!bVar2) {
                        return 0xd55;
                      }
                      if (*(short *)(param_5 + 0x6c) == 0) {
                        bVar2 = FUN_180011c40(param_1,1,uVar13);
                        if (!bVar2) {
                          return 0xd56;
                        }
                      }
                      else if ((*(short *)(param_5 + 0x6c) == 1) &&
                              (bVar2 = FUN_180011c40(param_1,2,uVar13), !bVar2)) {
                        return 0xd57;
                      }
                      return 0;
                    }
                    iVar23 = 0;
                    uVar17 = uVar17 + 1;
                    if (iVar5 == 1) {
                      uVar13 = *(uint *)(lVar22 + 4);
                      uVar20 = uVar13 * uVar13 * (uint)*puVar9 * 0x622b60b;
                      FUN_18000bef0("[CheckPacket:GGVersion] parity1 : %x / protocol : %d, ggversion : %d, parity2 : %x"
                                    ,(ulonglong)uVar20,(ulonglong)*puVar9,(ulonglong)uVar13);
                      FUN_180009f50(0,"[Check] GGVer : %u, Parity : %u, Answer : %u",
                                    (ulonglong)*(uint *)(lVar22 + 4),
                                    (ulonglong)*(uint *)(lVar22 + 8));
                      if (*(uint *)(lVar22 + 8) != uVar20) {
                        return 0xd5c;
                      }
                      bVar2 = FUN_180011fe0(param_1,*(uint *)(lVar22 + 4));
                      if (!bVar2) {
                        return 0xd5d;
                      }
                      *(ushort *)(param_5 + 0x5a) = *puVar9;
                      *(undefined4 *)(param_5 + 0x5c) = *(undefined4 *)(lVar22 + 4);
                    }
                    else if (iVar5 == 2) {
                      *(undefined4 *)(param_5 + 100) = *(undefined4 *)(lVar22 + 4);
                      *(undefined4 *)(param_5 + 0x68) = *(undefined4 *)(lVar22 + 8);
                      FUN_18000bef0("[CheckPacket:Uniqval] %x %x",(ulonglong)*(uint *)(lVar22 + 4),
                                    (ulonglong)*(uint *)(lVar22 + 8),uVar7);
                      FUN_180009f50(0,"[Check] Uniqval - 0x%X 0x%X",(ulonglong)*(uint *)(lVar22 + 4)
                                    ,(ulonglong)*(uint *)(lVar22 + 8));
                      uVar13 = *(uint *)(param_5 + 0x68);
                      uVar20 = *(uint *)(param_5 + 100);
                      uVar4 = FUN_180012000(param_1,uVar20,uVar13,
                                            (ushort)*(undefined4 *)(param_5 + 0x5c));
                      if ((char)uVar4 == '\0') {
                        return 0xd66;
                      }
                      if ((DAT_18003937c == 0) &&
                         (uVar11 = FUN_180005ed0(&DAT_18003b880,uVar20,uVar13,
                                                 *(int *)(param_5 + 0x70)), (char)uVar11 == '\0')) {
                        return 0xd68;
                      }
                      FUN_1800061c0(local_70,param_5 + 0x7a,param_5 + 0x27a,
                                    (uint)*(ushort *)(param_5 + 0x47a));
                      uVar11 = FUN_180006320(local_70,*(uint *)(param_5 + 100),
                                             *(uint *)(param_5 + 0x70),
                                             (uint)*(ushort *)(param_5 + 0x5a),
                                             *(uint *)(param_5 + 0x5c));
                      if ((char)uVar11 == '\0') {
                        return 0xd67;
                      }
                    }
                    else if (iVar5 == 3) {
                      FUN_180009f50(0,"[Check] ServerTime - offered",puVar10,uVar7);
                      FUN_180011c30(param_1,3,(uint *)(param_5 + 0x50));
                    }
                    else if (iVar5 == 0xd) {
                      if (DAT_180039380 == 0) {
                        local_48 = *(undefined4 *)(lVar22 + 0x14);
                        local_58 = *(longlong *)(lVar22 + 4);
                        local_50 = *(undefined8 *)(lVar22 + 0xc);
                        local_44 = *(undefined4 *)(lVar22 + 0x18);
                        FUN_18000bef0("[CheckPacket:CheckClient] %02x%02x%02x%02x %x %x (%d)",
                                      (ulonglong)*(byte *)(lVar22 + 4),
                                      (ulonglong)*(byte *)(lVar22 + 5),
                                      (ulonglong)*(byte *)(lVar22 + 6));
                        uVar21 = (ulonglong)*(uint *)(lVar22 + 0x14);
                        uVar7 = (ulonglong)*(uint *)(lVar22 + 4);
                        FUN_180009f50(0,
                                      "[Check] CheckClient - hash : %x, size : 0x%X, stamp : 0x%X, type : 0x%X"
                                      ,uVar7,uVar21);
                        if (DAT_180039384 == 1) {
                          uVar11 = FUN_180002320(&DAT_180039430,(char *)&local_58);
                          if ((char)uVar11 == '\0') {
                            return 0xd8e;
                          }
                        }
                        else if (DAT_180039384 == 2) {
                          pcVar16 = (char *)&local_58;
                          uVar11 = FUN_180002580(&DAT_1800396f0,pcVar16,uVar7,uVar21);
                          iVar5 = (int)uVar11;
                          if (iVar5 == 0) {
                            *(undefined1 *)(param_5 + 0x4e4) = 1;
                            *(undefined4 *)(param_5 + 0x4e8) = (undefined4)local_58;
                            *(undefined4 *)(param_5 + 0x4ec) = local_58._4_4_;
                            *(undefined4 *)(param_5 + 0x4f0) = (undefined4)local_50;
                            *(undefined4 *)(param_5 + 0x4f4) = local_50._4_4_;
                            *(undefined4 *)(param_5 + 0x4f8) = local_48;
                            *(undefined4 *)(param_5 + 0x4fc) = local_44;
                          }
                          else {
                            if (iVar5 == 1) {
                              return 0xd8f;
                            }
                            if ((iVar5 == 2) && (DAT_18008bd09 == '\0')) {
                              DAT_18008bd09 = '\x01';
                              FUN_18000bde0("AutoCheckClient Table FULL!!!!!",pcVar16,uVar7,uVar21);
                            }
                          }
                        }
                      }
                    }
                    else if (iVar5 == 10) {
                      if ((DAT_180039374 == 0) && ((*(byte *)(param_5 + 0x508) & 2) == 0)) {
                        local_93 = *(byte *)(lVar22 + 6);
                        local_92 = *(undefined2 *)(lVar22 + 8);
                        local_94 = *(byte *)(lVar22 + 4);
                        FUN_180009f50(0,"[Check] LoopAuth - 1 : %d, 2 : %d, auth : 0x%X",
                                      (ulonglong)local_94,(ulonglong)local_93);
                        FUN_1800061c0(local_70,param_5 + 0x7a,param_5 + 0x27a,
                                      (uint)*(ushort *)(param_5 + 0x47a));
                        uVar7 = FUN_1800063d0(local_70,(byte *)(param_5 + 0x78),
                                              (byte *)(param_5 + 0x79),&local_94,
                                              (uint)*(ushort *)(param_5 + 0x6c));
                        if ((int)uVar7 != 0) {
                          return uVar7;
                        }
                      }
                    }
                    else if (iVar5 == 0xb) {
                      if ((DAT_180039378 == 0) && ((*(byte *)(param_5 + 0x508) & 4) == 0)) {
                        uVar13 = *(uint *)(lVar22 + 4);
                        uVar20 = *(uint *)((longlong)param_1 + (ulonglong)uVar13 * 4 + 0x10c0);
                        iVar5 = FUN_180014d20(param_1 + 0x20b,uVar13,*(int *)(param_5 + 0x74),uVar20
                                              ,*(int *)((longlong)param_1 +
                                                       (ulonglong)uVar13 * 4 + 0x1188));
                        FUN_180009f50(0,
                                      "[Check] Algorithm - num : %d, k1 : 0x%X, k2 : 0x%X, auth : 0x%X, answer : 0x%X"
                                      ,(ulonglong)*(uint *)(lVar22 + 4),(ulonglong)uVar20);
                        if (iVar5 != *(int *)(lVar22 + 0x10)) {
                          return 0xd7a;
                        }
                      }
                    }
                    else if (iVar5 == 0xc) {
                      if ((*(ushort *)(param_5 + 0x4e0) < 10) &&
                         (FUN_180009f50(0,
                                        "[Check] ggscan - pattern : %d 0x%X, acc : %d, var :%d, count : %d"
                                        ,(ulonglong)*(ushort *)(lVar22 + 4),
                                        (ulonglong)*(ushort *)(lVar22 + 6)),
                         *(short *)(lVar22 + 6) != 0)) {
                        if (*(ushort *)(param_5 + 0x4e0) != 0) {
                          psVar15 = (short *)(param_5 + 0x47c);
                          do {
                            if (*psVar15 == *(short *)(lVar22 + 4)) goto LAB_18000f944;
                            iVar23 = iVar23 + 1;
                            psVar15 = psVar15 + 5;
                          } while (iVar23 < (int)(uint)*(ushort *)(param_5 + 0x4e0));
                        }
                        *(undefined2 *)
                         (param_5 + 0x47c + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) =
                             *(undefined2 *)(lVar22 + 4);
                        *(undefined2 *)
                         (param_5 + ((ulonglong)*(ushort *)(param_5 + 0x4e0) * 5 + 0x23f) * 2) =
                             *(undefined2 *)(lVar22 + 6);
                        *(undefined2 *)
                         (param_5 + 0x480 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)
                         (param_5 + 0x482 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)
                         (param_5 + 0x484 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
                        cVar3 = FUN_180009170(&DAT_180039550,
                                              (short *)(param_5 + 0x47c +
                                                       (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10)
                                             );
                        if (cVar3 == '\x01') {
                          *(undefined2 *)(param_5 + 0x4e2) = *(undefined2 *)(param_5 + 0x4e0);
                          FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                        }
                        else {
                          cVar3 = FUN_180009190(&DAT_180039550,
                                                (short *)(param_5 + 0x47c +
                                                         (ulonglong)*(ushort *)(param_5 + 0x4e0) *
                                                         10),*(undefined2 *)(lVar22 + 8),
                                                *(undefined2 *)(lVar22 + 10),
                                                *(undefined2 *)(lVar22 + 0xc));
                          if (cVar3 != '\x01') goto LAB_18000f944;
                          *(short *)(param_5 + 0x4e0) = *(short *)(param_5 + 0x4e0) + 1;
                          FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                        }
                      }
                      else {
LAB_18000f944:
                        FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                      }
                    }
                    else if ((((iVar5 == 0x14) || (iVar5 == 0x15)) || (iVar5 == 0x16)) ||
                            ((iVar5 == 0x17 || (iVar5 == 0x18)))) {
                      uVar7 = (ulonglong)*(uint *)(param_5 + 0x5c);
                      uVar6 = FUN_18000c470(*(uint *)(param_5 + 0x70),*(int *)(lVar22 + 4),
                                            (uint)*(ushort *)(param_5 + 0x5a),
                                            *(uint *)(param_5 + 0x5c));
                      if ((char)uVar6 == '\0') {
                        return 0xd84;
                      }
                      if (iVar5 == 0x14) {
                        FUN_180009f50(0,"[Check] Monitor Info - force : %d",
                                      (ulonglong)*(ushort *)(lVar22 + 0x14),uVar7);
                        if (*(short *)(lVar22 + 0x14) == -0x6ed8) {
                          return 2999;
                        }
                        if (*(short *)(lVar22 + 0x14) == -0x78a9) {
                          return 0xe73;
                        }
                        *(undefined8 *)(param_5 + 0x508) = *(undefined8 *)(lVar22 + 0x18);
                        FUN_180011c30(param_1,0x14,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x15) {
                        FUN_180009f50(0,"[Check] Monitor off - 0x%X",
                                      (ulonglong)*(uint *)(param_5 + 8),uVar7);
                        if (*(int *)(lVar22 + 8) == 0x4813) {
                          *(uint *)(param_5 + 8) = *(uint *)(param_5 + 8) | 8;
                        }
                      }
                      else if (iVar5 == 0x16) {
                        FUN_180009f50(0,"[Check] Monitor err - %d",
                                      (ulonglong)*(ushort *)(lVar22 + 0x10),uVar7);
                        *(undefined2 *)(param_5 + 0x502) = *(undefined2 *)(lVar22 + 0x10);
                        FUN_180011c30(param_1,0x16,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x17) {
                        FUN_180009f50(0,"[Check] Monitor pattern - %d",
                                      (ulonglong)*(ushort *)(lVar22 + 8),uVar7);
                        *(undefined2 *)(param_5 + 0x504) = *(undefined2 *)(lVar22 + 8);
                        FUN_180011c30(param_1,0x17,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x18) {
                        FUN_180009f50(0,"[Check] Monitor detect - %d",
                                      (ulonglong)*(ushort *)(lVar22 + 8),uVar7);
                        *(undefined2 *)(param_5 + 0x506) = *(undefined2 *)(lVar22 + 8);
                        FUN_180011c30(param_1,0x18,(uint *)(param_5 + 0x50));
                      }
                    }
                    uVar7 = (ulonglong)local_88;
                    puVar10 = local_80;
                    lVar22 = (**(code **)(*param_1 + 0x28))(param_1,&local_98);
                    iVar5 = local_98;
                    uVar13 = local_90;
                    puVar9 = local_78;
                  } while( true );
                }
              }
            }
            uVar7 = 0xcf0;
          }
          else {
            uVar7 = 0xbae;
          }
        }
        else {
          uVar7 = 0xcea;
        }
      }
      else {
        uVar7 = 0xce9;
      }
    }
  }
  else {
    uVar7 = 0xcee;
  }
  return uVar7;
}



// ===== sub_0FC50  FUN_18000fc50  size=90 =====

void FUN_18000fc50(undefined8 param_1,undefined2 *param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  
  if (param_3 != 0) {
    uVar1 = (ulonglong)param_3;
    do {
      *param_2 = (short)param_4;
      param_4 = (param_4 / 0x252f6) * 0x4af578fc + (param_4 / 0x252fa) * -0x101f + param_4 * 0x4de6;
      if (param_4 == 0) {
        param_4 = 0x7fffffff;
      }
      param_2 = param_2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}



// ===== sub_0FCB0  FUN_18000fcb0  size=75 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000fcb0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_38 [32];
  undefined4 local_18;
  undefined1 uStack_14;
  undefined2 local_13;
  undefined1 local_11;
  ulonglong local_10;
  
  local_10 = DAT_1800340e8 ^ (ulonglong)auStack_38;
  uStack_14 = (undefined1)param_2;
  local_13 = (undefined2)((uint)param_2 >> 8);
  local_11 = (undefined1)((uint)param_2 >> 0x18);
  local_18 = param_3;
  FUN_1800018a0(param_1,(longlong)&local_18);
  return;
}



// ===== sub_0FD10  FUN_18000fd10  size=78 =====

ulonglong FUN_18000fd10(undefined8 param_1,short *param_2)

{
  ulonglong uVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  short *psVar3;
  
  uVar2 = 1;
  psVar3 = param_2;
  do {
    uVar1 = uVar2;
    if (*psVar3 == 0) break;
    while (in_RAX = uVar1, (longlong)in_RAX < 0x20) {
      if (param_2[in_RAX] == *psVar3) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      if (param_2[in_RAX] == 0) break;
      uVar1 = in_RAX + 1;
    }
    uVar2 = uVar2 + 1;
    psVar3 = psVar3 + 1;
  } while ((longlong)uVar2 < 0x21);
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_0FD60  FUN_18000fd60  size=135 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_18000fd60(void)

{
  _DAT_18008c6b0 = CProtocolBase_Server::vftable;
  FUN_180019d80(0x18008d708);
  _DAT_18008c6b0 = CProtocol05_Server::vftable;
  FUN_180012110((ushort *)&DAT_18008d708,5);
  FUN_18000fcb0((uint *)&DAT_18008c6c0,0x11cd29f7,0xac88dfa8);
  return &DAT_18008c6b0;
}



// ===== sub_0FDF0  FUN_18000fdf0  size=33 =====

undefined8 * FUN_18000fdf0(undefined8 *param_1,byte param_2)

{
  undefined8 *_Memory;
  
  _Memory = param_1;
  FUN_18000fe20(param_1);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return param_1;
}



// ===== sub_0FE20  FUN_18000fe20  size=52 =====

void FUN_18000fe20(undefined8 *param_1)

{
  *param_1 = CProtocol05_Server::vftable;
  *param_1 = CProtocolBase_Server::vftable;
  *param_1 = CProtocolBase::vftable;
  return;
}



// ===== sub_0FE60  FUN_18000fe60  size=189 =====

undefined8 FUN_18000fe60(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  
  *(undefined2 *)(param_2 + 0x47a) = 0x100;
  *(undefined2 *)(param_2 + 0x4c) = 0x20;
  *(undefined2 *)(param_2 + 0x6c) = 0xffff;
  if (*(uint *)(param_2 + 0x70) != 0) {
    FUN_180011980(param_1,(undefined2 *)(param_2 + 0xc),0x20,*(uint *)(param_2 + 0x70));
    return 0;
  }
  uVar2 = FUN_180012320();
  *(uint *)(param_2 + 0x70) = uVar2;
  FUN_180011980(param_1,(undefined2 *)(param_2 + 0xc),(uint)*(ushort *)(param_2 + 0x4c),uVar2);
  uVar3 = FUN_18000fd10(param_1 + 0x10,(short *)(param_2 + 0xc));
  cVar1 = (char)uVar3;
  while (cVar1 == '\x01') {
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    FUN_180011980(param_1,(undefined2 *)(param_2 + 0xc),(uint)*(ushort *)(param_2 + 0x4c),
                  *(uint *)(param_2 + 0x70));
    uVar3 = FUN_18000fd10(param_1 + 0x10,(short *)(param_2 + 0xc));
    cVar1 = (char)uVar3;
  }
  return 0;
}



// ===== sub_0FF20  FUN_18000ff20  size=133 =====

undefined8 FUN_18000ff20(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  FUN_180006090(&DAT_18003b880,*(uint *)(param_2 + 100),*(uint *)(param_2 + 0x68),
                *(int *)(param_2 + 0x70));
  if (*(char *)(param_2 + 0x4e4) == '\x01') {
    FUN_180002b00(&DAT_1800396f0,(char *)(param_2 + 0x4e8));
  }
  iVar1 = 0;
  if (*(short *)(param_2 + 0x4e0) != 0) {
    do {
      FUN_1800091b0(&DAT_180039550,(short *)(param_2 + 0x47c + (longlong)iVar1 * 10));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_2 + 0x4e0));
  }
  return 0;
}



// ===== sub_0FFB0  FUN_18000ffb0  size=2890 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_18000ffb0(longlong param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4,
             longlong param_5)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  __time64_t _Var8;
  undefined8 uVar9;
  undefined6 extraout_var;
  undefined2 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ushort uVar15;
  uint uVar16;
  ushort uVar17;
  ushort uVar18;
  byte bVar19;
  ulonglong uVar20;
  ushort uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  longlong lVar25;
  undefined1 auStack_418 [32];
  undefined4 local_3f8;
  undefined4 local_3f4;
  longlong local_3f0 [2];
  undefined8 local_3e0;
  undefined4 local_3d8;
  uint local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined8 local_3b8;
  undefined2 local_3b0;
  undefined8 local_2d8;
  undefined2 local_2d0;
  byte local_58 [4];
  short sStack_54;
  ushort uStack_52;
  undefined1 local_50;
  undefined4 uStack_4f;
  undefined2 uStack_4b;
  undefined1 uStack_49;
  ulonglong local_48;
  
  local_48 = DAT_1800340e8 ^ (ulonglong)auStack_418;
  uVar17 = 0;
  local_3f8 = 0;
  FUN_180011c50(local_3f0,param_2,param_4,0);
  sStack_54 = 0;
  uStack_52 = 0;
  local_50 = 0;
  uStack_4f = 0;
  uStack_4b = 0;
  uStack_49 = 0;
  bVar19 = 0x1e;
  local_58[0] = 0x1e;
  local_58[1] = 0;
  local_58[2] = 5;
  local_58[3] = 0;
  FUN_180011c30(param_1,0xb,&local_3f8);
  FUN_180011c30(param_1,bVar19,&local_3f8);
  if ((*(short *)(param_5 + 0x6c) == 0) && (FUN_180011c30(param_1,0,&local_3f8), DAT_180039384 == 1)
     ) {
    FUN_180011c30(param_1,0xd,&local_3f8);
  }
  uVar5 = *(uint *)(param_5 + 0x50);
  *(undefined4 *)(param_5 + 0x50) = 0;
  uVar24 = local_3f8 | uVar5 | *(uint *)(param_5 + 0x54);
  FUN_180011c60(local_3f0,local_58,0x10);
  uVar5 = 0;
  lVar25 = param_1;
  bVar1 = FUN_180011c40(param_1,0,uVar24);
  uVar16 = uVar5 + 8;
  if (bVar1) {
    local_3f4 = 0;
    local_3f8 = uVar16 * 0x10000;
    sVar3 = FUN_18000e0c0(lVar25,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3f8 = CONCAT22(local_3f8._2_2_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    local_3f4 = *(undefined4 *)(param_5 + 0x70);
    uStack_52 = uStack_52 | 2;
    FUN_180011cb0(local_3f0,&local_3f8,uVar16,&sStack_54);
  }
  uVar5 = 3;
  lVar25 = param_1;
  bVar1 = FUN_180011c40(param_1,3,uVar24);
  if (bVar1) {
    local_3f4 = 0;
    local_3f8 = uVar16 * 0x10000;
    sVar3 = FUN_18000e0c0(lVar25,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3f8 = CONCAT22(local_3f8._2_2_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    _Var8 = _time64((__time64_t *)0x0);
    local_3f4 = (undefined4)_Var8;
    FUN_180011cb0(local_3f0,&local_3f8,uVar16,&sStack_54);
  }
  local_3f8 = 0;
  uVar9 = FUN_180005b60(&DAT_180076230,(undefined2 *)&local_3f8);
  lVar25 = 4;
  if ((char)uVar9 == '\x01') {
    local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
    sVar3 = FUN_18000e0c0(param_1,4,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
    if (sVar3 == 0) {
      return 0xd48;
    }
    local_3e0._0_6_ = CONCAT24((undefined2)local_3f8,(undefined4)local_3e0);
    local_3e0 = CONCAT26(local_3f8._2_2_,(undefined6)local_3e0);
    FUN_180011cb0(local_3f0,&local_3e0,uVar16,&sStack_54);
  }
  uVar5 = 0xb;
  lVar14 = param_1;
  bVar1 = FUN_180011c40(param_1,0xb,uVar24);
  uVar16 = uVar5 + 9;
  if (bVar1) {
    local_3d8 = 0;
    local_3d4 = 0;
    local_3d0 = 0;
    local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
    sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
    local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
    if (sVar3 != 0) {
      uVar4 = FUN_180012440(param_1 + 0x1058);
      iVar6 = (int)CONCAT62(extraout_var,uVar4);
      local_3e0 = CONCAT44(iVar6,(undefined4)local_3e0);
      FUN_1800124d0(param_1 + 0x1058,iVar6,&local_3d8,&local_3d4);
      local_3d0 = FUN_180012320();
      *(uint *)(param_5 + 0x74) = local_3d0;
      FUN_180011cb0(local_3f0,&local_3e0,(uint)local_3e0._2_2_,&sStack_54);
      goto LAB_1800102ab;
    }
LAB_1800107e1:
    uVar9 = 0xd48;
  }
  else {
LAB_1800102ab:
    uVar5 = 0xc;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0xc,uVar24);
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = local_3d4 & 0xffff0000;
      local_3f8 = 0;
      local_3e0 = 0xe0000;
      sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_1800107e1;
      uVar21 = *(ushort *)(param_5 + 0x4e2);
      if (uVar21 == 0xffff) {
        uVar9 = FUN_1800091c0(&DAT_180039550,param_5 + 0x47c,(uint)*(ushort *)(param_5 + 0x4e0),
                              &local_3f8);
        if ((char)uVar9 == '\x01') {
          local_3e0._0_6_ =
               CONCAT24(*(undefined2 *)(param_5 + 0x47c + (longlong)(int)local_3f8 * 10),
                        (undefined4)local_3e0);
          uVar4 = *(undefined2 *)(param_5 + ((longlong)(int)local_3f8 * 5 + 0x23f) * 2);
          *(undefined2 *)(param_5 + 0x4e0) = 0;
          local_3e0 = CONCAT26(uVar4,(undefined6)local_3e0);
          *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
          FUN_180011cb0(local_3f0,&local_3e0,0xe,&sStack_54);
          uVar16 = 0x14;
        }
        else {
          uVar16 = 0x14;
        }
      }
      else {
        local_3e0._0_6_ =
             CONCAT24(*(undefined2 *)(param_5 + 0x47c + (ulonglong)uVar21 * 10),
                      (undefined4)local_3e0);
        uVar4 = *(undefined2 *)(param_5 + ((ulonglong)uVar21 * 5 + 0x23f) * 2);
        *(undefined2 *)(param_5 + 0x4e0) = 0;
        local_3e0 = CONCAT26(uVar4,(undefined6)local_3e0);
        *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
        FUN_180011cb0(local_3f0,&local_3e0,0xe,&sStack_54);
        uVar16 = 0x14;
      }
    }
    uVar5 = 0xd;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0xd,uVar24);
    uVar22 = uVar5 + 0xf;
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3e0 = (ulonglong)(ushort)uVar22 << 0x10;
      uVar4 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,uVar4);
      local_3cc = DAT_18003938c;
      FUN_180011cb0(local_3f0,&local_3e0,uVar22,&sStack_54);
    }
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,uVar16,uVar24);
    if (bVar1) {
      uVar5 = 0x20;
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3c4 = 0;
      local_3e0 = 0x200000;
      sVar3 = FUN_18000e0c0(lVar14,uVar16,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_1800107e1;
      local_3d8 = DAT_180036614;
      local_3d4 = DAT_180036618;
      local_3d0 = 0x350005;
      local_3c8 = CONCAT31(local_3c8._1_3_,
                           (((DAT_18003937c != 0) * '\x02' | DAT_180039378 != 0) * '\x02' |
                           DAT_180039374 != 0) * '\x02' | DAT_180039370 != 0 |
                           (byte)local_3c8 & 0xf0);
      FUN_180011cb0(local_3f0,&local_3e0,uVar5,&sStack_54);
    }
    uVar5 = 0x16;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0x16,uVar24);
    uVar16 = uVar5 + 2;
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3e0 = (ulonglong)(ushort)uVar16 << 0x10;
      local_3f8 = 0;
      sVar3 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,sVar3);
      if (sVar3 == 0) goto LAB_1800107e1;
      puVar10 = FUN_180005a50(&DAT_180076230,(uint)*(ushort *)(param_5 + 0x502),&local_3f8);
      local_3d8 = FUN_180005d90();
      local_3d4 = FUN_180005de0();
      local_3d0 = CONCAT22((short)local_3f8,*(undefined2 *)(param_5 + 0x502));
      local_3e0._0_4_ = CONCAT22(((short)local_3f8 + 5) * 4,(short)local_3e0);
      FUN_180011c60(local_3f0,&local_3e0,uVar5 - 2);
      FUN_180011cb0(local_3f0,puVar10,(local_3d0 >> 0x10) << 2,&sStack_54);
    }
    bVar1 = FUN_180011c40(param_1,0x17,uVar24);
    if (bVar1) {
      FUN_18001e3f0(&local_2d8,0,0x274);
      local_2d0 = *(undefined2 *)(param_5 + 0x504);
      local_2d8._2_2_ = 0x274;
      uVar9 = FUN_180009c40(&DAT_180039550,(longlong)&local_2d8);
      if ((char)uVar9 == '\x01') {
        local_2d8._0_2_ =
             FUN_18000e0c0(param_1,0x17,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
        if ((short)local_2d8 == 0) goto LAB_1800107e1;
        FUN_180011cb0(local_3f0,&local_2d8,0x274,&sStack_54);
      }
    }
    bVar1 = FUN_180011c40(param_1,uVar16,uVar24);
    if (bVar1) {
      FUN_18001e3f0(&local_3b8,0,0xd8);
      local_3b0 = *(undefined2 *)(param_5 + 0x506);
      local_3b8._2_2_ = 0xd8;
      uVar9 = FUN_180009e60(&DAT_180039550,(longlong)&local_3b8);
      if ((char)uVar9 == '\x01') {
        local_3b8._0_2_ =
             FUN_18000e0c0(param_1,uVar16,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
        if ((short)local_3b8 == 0) goto LAB_1800107e1;
        FUN_180011cb0(local_3f0,&local_3b8,0xd8,&sStack_54);
      }
    }
    uVar5 = 0x1e;
    lVar14 = param_1;
    bVar1 = FUN_180011c40(param_1,0x1e,uVar24);
    if (bVar1) {
      local_3d8 = 0;
      local_3d4 = 0;
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0;
      local_3e0 = 0x1c0000;
      uVar4 = FUN_18000e0c0(lVar14,uVar5,param_5 + 0xc,(uint)*(ushort *)(param_5 + 0x4c));
      local_3e0 = CONCAT62(local_3e0._2_6_,uVar4);
      uVar5 = FUN_180012320();
      local_3e0 = CONCAT44(uVar5 % 0x14,(undefined4)local_3e0);
      FUN_18000a000((byte *)&local_3d8,uVar5 % 0x14);
      if ((short)local_3e0 == 0) goto LAB_1800107e1;
      sVar3 = local_3e0._4_2_ + 8;
      local_3e0._0_4_ = CONCAT22(sVar3,(short)local_3e0);
      FUN_180011c60(local_3f0,&local_3e0,8);
      FUN_180011cb0(local_3f0,&local_3d8,local_3e0._4_4_,&sStack_54);
    }
    uVar5 = FUN_180011d30((longlong)local_3f0);
    iVar6 = 0;
    FUN_180011d40((longlong)local_3f0,0);
    FUN_180011c60(local_3f0,local_58,iVar6 + 0x10);
    FUN_180011d40((longlong)local_3f0,uVar5);
    iVar6 = FUN_180011d30((longlong)local_3f0);
    uVar16 = thunk_FUN_180001b90((uint *)(param_1 + 0x10),iVar6 - 0x10);
    uVar5 = uVar16 + 0x10;
    if (*(short *)(param_5 + 0x6c) == 0) {
      uVar21 = 0xa55f;
    }
    else {
      sVar3 = (short)*(undefined4 *)(param_5 + 0x5c);
      uVar21 = (sVar3 * -0x76e + 0x6eee) * sVar3 * -0x677e + 0x6dcf;
    }
    uVar20 = 0;
    uVar15 = 0;
    if (uVar5 != 0) {
      pbVar11 = (byte *)FUN_180011d10(local_3f0);
      uVar23 = (ulonglong)uVar5;
      do {
        iVar6 = 8;
        uVar18 = (ushort)*pbVar11 << 8;
        do {
          uVar15 = (ushort)uVar20;
          if (((uVar18 ^ uVar15) & 0x8000) == 0) {
            uVar15 = uVar15 * 2;
          }
          else {
            uVar15 = uVar15 * 2 ^ uVar21;
          }
          uVar20 = (ulonglong)uVar15;
          uVar18 = uVar18 * 2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        pbVar11 = pbVar11 + 1;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
    local_3f8 = CONCAT22(local_3f8._2_2_,~uVar15);
    FUN_180011d40((longlong)local_3f0,uVar5);
    FUN_180011c60(local_3f0,&local_3f8,2);
    FUN_180011d40((longlong)local_3f0,uVar5);
    pbVar12 = (byte *)FUN_180011d10(local_3f0);
    local_58[0] = 0;
    iVar6 = -0x6ed7b8ee;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    sStack_54 = 0;
    uStack_52 = 0;
    local_50 = 0;
    uStack_4f = 0;
    uStack_4b = 0;
    uStack_49 = 0;
    pbVar11 = local_58;
    do {
      *(int *)pbVar11 = iVar6;
      pbVar11 = pbVar11 + 4;
      iVar6 = iVar6 + -0x6ed7b8ee;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
    lVar25 = 0x10;
    pbVar11 = pbVar12;
    do {
      *pbVar11 = *pbVar11 ^ pbVar11[(longlong)(local_58 + -(longlong)pbVar12)];
      lVar25 = lVar25 + -1;
      pbVar11 = pbVar11 + 1;
    } while (lVar25 != 0);
    iVar6 = FUN_180011d30((longlong)local_3f0);
    puVar13 = (ulonglong *)FUN_180011d20(local_3f0,(int)lVar25 + 0x10);
    uVar5 = FUN_18000e0d0((uint *)(param_1 + 0x10),puVar13,iVar6 - 0x10U);
    if (uVar5 == iVar6 - 0x10U) {
      cVar2 = FUN_180011d40((longlong)local_3f0,uVar16 + 0x12);
      if (cVar2 == '\0') {
        uVar9 = 0xb86;
      }
      else {
        uVar5 = FUN_180011d30((longlong)local_3f0);
        uVar20 = (ulonglong)uVar5;
        if (uVar5 != 0) {
          pbVar11 = (byte *)FUN_180011d10(local_3f0);
          do {
            iVar6 = 8;
            uVar21 = (ushort)*pbVar11 << 8;
            do {
              if (((uVar21 ^ uVar17) & 0x8000) != 0) {
                uVar17 = uVar17 ^ 0xfae;
              }
              uVar17 = uVar17 * 2;
              uVar21 = uVar21 * 2;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            pbVar11 = pbVar11 + 1;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
        local_3f8 = CONCAT22(local_3f8._2_2_,~uVar17);
        FUN_180011c60(local_3f0,&local_3f8,2);
        if (param_3 != (undefined4 *)0x0) {
          uVar7 = FUN_180011d30((longlong)local_3f0);
          *param_3 = uVar7;
        }
        uVar9 = 0;
      }
    }
    else {
      uVar9 = 0xd49;
    }
  }
  return uVar9;
}



// ===== sub_10B00  FUN_180010b00  size=3709 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180010b00(longlong *param_1,undefined8 param_2,uint param_3,undefined4 param_4,
                       longlong param_5)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  ushort *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  ushort uVar12;
  uint uVar13;
  byte *pbVar14;
  short *psVar15;
  char *pcVar16;
  ushort *puVar17;
  uint uVar18;
  ushort uVar19;
  ushort uVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  int iVar24;
  undefined1 auStackY_e8 [32];
  int local_98;
  byte local_94;
  byte local_93;
  undefined2 local_92;
  uint local_90;
  undefined4 local_8c;
  uint local_88;
  uint *local_80;
  ushort *local_78;
  longlong local_70 [3];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined1 uStack_38;
  undefined4 local_37;
  undefined2 local_33;
  undefined1 local_31;
  ulonglong local_30;
  
  local_30 = DAT_1800340e8 ^ (ulonglong)auStackY_e8;
  uVar7 = 0;
  local_98 = 0;
  local_8c = 0;
  local_90 = 0;
  FUN_180011c50(&local_58,param_2,param_4,param_3);
  if (param_3 < 0x1001) {
    if (param_3 < 0x11) {
      uVar7 = 0xcef;
    }
    else {
      iVar5 = FUN_180011d30((longlong)&local_58);
      uVar22 = uVar7 & 0xffff;
      uVar19 = (ushort)uVar7;
      uVar7 = (ulonglong)(iVar5 - 2U);
      uVar13 = 0;
      if (iVar5 - 2U != 0) {
        pbVar8 = (byte *)FUN_180011d10(&local_58);
        uVar13 = (uint)uVar7;
        uVar7 = uVar7 & 0xffffffff;
        do {
          iVar24 = 8;
          uVar20 = (ushort)*pbVar8 << 8;
          do {
            uVar19 = (ushort)uVar22;
            if (((uVar20 ^ uVar19) & 0x8000) != 0) {
              uVar19 = uVar19 ^ 0xfae;
            }
            uVar19 = uVar19 * 2;
            uVar22 = (ulonglong)uVar19;
            uVar20 = uVar20 * 2;
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
          pbVar8 = pbVar8 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      puVar9 = (ushort *)FUN_180011d20(&local_58,uVar13);
      if (puVar9 == (ushort *)0x0) {
        uVar7 = 0xcf0;
      }
      else if ((ushort)~uVar19 == *puVar9) {
        pbVar8 = (byte *)FUN_180011d10(&local_58);
        uVar19 = *(ushort *)(param_5 + 0x6c);
        uVar21 = (uint)uVar19;
        uVar13 = *(uint *)(param_5 + 0x70);
        local_40._1_7_ = 0;
        uStack_38 = 0;
        local_37 = 0;
        local_33 = 0;
        local_31 = 0;
        local_40._0_1_ = 0;
        if (uVar19 == 0) {
          uVar13 = 0x91284712;
        }
        if (99 < uVar19) {
          uVar21 = (uint)uVar19 % 100;
        }
        if (uVar21 != 0) {
          uVar7 = (ulonglong)uVar21;
          do {
            uVar13 = uVar13 * 0x27d2 + (uVar13 / 0x227cb) * -0x55d49d5a;
            if (uVar13 == 0) {
              uVar13 = 0x7fffffff;
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        puVar10 = (uint *)&local_40;
        lVar23 = 4;
        uVar21 = uVar13;
        do {
          *puVar10 = uVar21;
          puVar10 = puVar10 + 1;
          uVar21 = uVar21 + uVar13;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
        lVar23 = 0x10;
        pbVar14 = pbVar8;
        do {
          *pbVar14 = *pbVar14 ^ pbVar14[(longlong)&local_40 - (longlong)pbVar8];
          lVar23 = lVar23 + -1;
          pbVar14 = pbVar14 + 1;
        } while (lVar23 != 0);
        if (*(short *)pbVar8 == 0x1e) {
          local_78 = (ushort *)(pbVar8 + 2);
          local_40._0_1_ = SUB81(pbVar8 + 4,0);
          local_40._1_7_ = (undefined7)((ulonglong)(pbVar8 + 4) >> 8);
          pbVar14 = pbVar8 + 6;
          FUN_180009f50(0,
                        "[Check] Header - magic : %d, protocol : %d, count : %d, flag : 0x%X, size : 0x%X, rsv1 : 0x%X, rsv2 : 0x%X, rsv3 : 0x%X"
                        ,0x1e,(ulonglong)*local_78);
          if ((*pbVar14 & 4) == 0) {
            uVar13 = iVar5 - 0x14;
            if (uVar13 < 0x1001) {
              if ((uVar13 & 7) != 0) {
                return 0xd4a;
              }
              local_88 = uVar13;
              local_80 = (uint *)FUN_180011d20(&local_58,0x10);
              FUN_18000e0e0((uint *)(param_1 + 2),local_80,uVar13);
              uVar21 = iVar5 - 4;
              if (uVar21 < 0x1001) {
                if (*(short *)(param_5 + 0x6c) == 0) {
                  uVar19 = 0xa55f;
                }
                else {
                  sVar1 = (short)*(undefined4 *)(param_5 + 0x5c);
                  uVar19 = (sVar1 * -0x76e + 0x6eee) * sVar1 * -0x677e + 0x6dcf;
                }
                uVar18 = 0;
                uVar20 = 0;
                if (uVar21 != 0) {
                  uVar7 = (ulonglong)uVar21;
                  uVar20 = 0;
                  do {
                    iVar5 = 8;
                    uVar12 = (ushort)*pbVar8 << 8;
                    do {
                      if (((uVar12 ^ uVar20) & 0x8000) == 0) {
                        uVar20 = uVar20 * 2;
                      }
                      else {
                        uVar20 = uVar20 * 2 ^ uVar19;
                      }
                      uVar12 = uVar12 * 2;
                      iVar5 = iVar5 + -1;
                    } while (iVar5 != 0);
                    pbVar8 = pbVar8 + 1;
                    uVar7 = uVar7 - 1;
                  } while (uVar7 != 0);
                }
                uVar20 = ~uVar20;
                puVar9 = (ushort *)FUN_180011d20(&local_58,uVar21);
                if (puVar9 != (ushort *)0x0) {
                  uVar19 = *puVar9;
                  if (uVar20 != uVar19) {
                    uVar7 = (ulonglong)(uint)uVar19;
                    FUN_180009f50(1,"[Check] Crc difference - answer : 0x%X, packet : 0x%X",
                                  (ulonglong)(uint)uVar20,uVar7);
                    if (((*pbVar14 & 1) == 0) ||
                       (uVar13 = (uint)uVar19 - (uint)uVar20, 0x2ba < uVar13 - 3000)) {
                      return 0xce8;
                    }
                    FUN_180009f50(1,"[Check] ERRORCODE_RECV : %d",(ulonglong)uVar13,uVar7);
                    return (ulonglong)uVar13;
                  }
                  uVar7 = (ulonglong)uVar13;
                  local_98 = 0;
                  puVar10 = local_80;
                  lVar23 = (**(code **)(*param_1 + 0x28))(param_1,&local_98);
                  iVar5 = local_98;
                  uVar13 = local_90;
                  puVar9 = local_78;
                  do {
                    local_98 = iVar5;
                    local_90 = uVar13;
                    local_78 = puVar9;
                    if (lVar23 == 0) {
                      if (*(ushort *)CONCAT71(local_40._1_7_,(undefined1)local_40) != uVar18) {
                        return 0xd52;
                      }
                      bVar2 = FUN_180011c40(param_1,10,uVar13);
                      if (!bVar2) {
                        return 0xd53;
                      }
                      bVar2 = FUN_180011c40(param_1,0xb,uVar13);
                      if (!bVar2) {
                        return 0xd54;
                      }
                      bVar2 = FUN_180011c40(param_1,0x1e,uVar13);
                      if (!bVar2) {
                        return 0xd55;
                      }
                      if (*(short *)(param_5 + 0x6c) == 0) {
                        bVar2 = FUN_180011c40(param_1,1,uVar13);
                        if (!bVar2) {
                          return 0xd56;
                        }
                      }
                      else if ((*(short *)(param_5 + 0x6c) == 1) &&
                              (bVar2 = FUN_180011c40(param_1,2,uVar13), !bVar2)) {
                        return 0xd57;
                      }
                      return 0;
                    }
                    uVar13 = 0;
                    uVar18 = uVar18 + 1;
                    if (iVar5 == 1) {
                      uVar13 = *(uint *)(lVar23 + 4);
                      uVar19 = *puVar9;
                      uVar21 = (uVar13 % 0x4123) * uVar13 * (uint)uVar19 * (uint)uVar19 * 0x2eedbd8;
                      FUN_18000bef0("[CheckPacket:GGVersion] parity1 : %x / protocol : %d, ggversion : %d, parity2 : %x"
                                    ,(ulonglong)uVar21,(ulonglong)uVar19,(ulonglong)uVar13);
                      FUN_180009f50(0,"[Check] GGVer : %u, Parity : %u, Answer : %u",
                                    (ulonglong)*(uint *)(lVar23 + 4),
                                    (ulonglong)*(uint *)(lVar23 + 8));
                      if (*(uint *)(lVar23 + 8) != uVar21) {
                        return 0xd5c;
                      }
                      bVar2 = FUN_180011fe0(param_1,*(uint *)(lVar23 + 4));
                      if (!bVar2) {
                        return 0xd5d;
                      }
                      *(ushort *)(param_5 + 0x5a) = *puVar9;
                      *(undefined4 *)(param_5 + 0x5c) = *(undefined4 *)(lVar23 + 4);
                    }
                    else if (iVar5 == 2) {
                      *(undefined4 *)(param_5 + 100) = *(undefined4 *)(lVar23 + 4);
                      *(undefined4 *)(param_5 + 0x68) = *(undefined4 *)(lVar23 + 8);
                      FUN_18000bef0("[CheckPacket:Uniqval] %x %x",(ulonglong)*(uint *)(lVar23 + 4),
                                    (ulonglong)*(uint *)(lVar23 + 8),uVar7);
                      FUN_180009f50(0,"[Check] Uniqval - 0x%X 0x%X",(ulonglong)*(uint *)(lVar23 + 4)
                                    ,(ulonglong)*(uint *)(lVar23 + 8));
                      uVar13 = *(uint *)(param_5 + 0x68);
                      uVar21 = *(uint *)(param_5 + 100);
                      uVar4 = FUN_180012000(param_1,uVar21,uVar13,
                                            (ushort)*(undefined4 *)(param_5 + 0x5c));
                      if ((char)uVar4 == '\0') {
                        return 0xd66;
                      }
                      if ((DAT_18003937c == 0) &&
                         (uVar11 = FUN_180005ed0(&DAT_18003b880,uVar21,uVar13,
                                                 *(int *)(param_5 + 0x70)), (char)uVar11 == '\0')) {
                        return 0xd68;
                      }
                      FUN_1800061c0(local_70,param_5 + 0x7a,param_5 + 0x27a,
                                    (uint)*(ushort *)(param_5 + 0x47a));
                      uVar11 = FUN_180006320(local_70,*(uint *)(param_5 + 100),
                                             *(uint *)(param_5 + 0x70),
                                             (uint)*(ushort *)(param_5 + 0x5a),
                                             *(uint *)(param_5 + 0x5c));
                      if ((char)uVar11 == '\0') {
                        return 0xd67;
                      }
                    }
                    else if (iVar5 == 3) {
                      FUN_180009f50(0,"[Check] ServerTime - offered",puVar10,uVar7);
                      FUN_180011c30(param_1,3,(uint *)(param_5 + 0x50));
                    }
                    else if (iVar5 == 0xd) {
                      if (DAT_180039380 == 0) {
                        local_48 = *(undefined4 *)(lVar23 + 0x14);
                        local_58 = *(longlong *)(lVar23 + 4);
                        local_50 = *(undefined8 *)(lVar23 + 0xc);
                        local_44 = *(undefined4 *)(lVar23 + 0x18);
                        FUN_18000bef0("[CheckPacket:CheckClient] %02x%02x%02x%02x %x %x (%d)",
                                      (ulonglong)*(byte *)(lVar23 + 4),
                                      (ulonglong)*(byte *)(lVar23 + 5),
                                      (ulonglong)*(byte *)(lVar23 + 6));
                        uVar22 = (ulonglong)*(uint *)(lVar23 + 0x14);
                        uVar7 = (ulonglong)*(uint *)(lVar23 + 4);
                        FUN_180009f50(0,
                                      "[Check] CheckClient - hash : %x, size : 0x%X, stamp : 0x%X, type : 0x%X"
                                      ,uVar7,uVar22);
                        if (DAT_180039384 == 1) {
                          uVar11 = FUN_180002320(&DAT_180039430,(char *)&local_58);
                          if ((char)uVar11 == '\0') {
                            return 0xd8e;
                          }
                        }
                        else if (DAT_180039384 == 2) {
                          pcVar16 = (char *)&local_58;
                          uVar11 = FUN_180002580(&DAT_1800396f0,pcVar16,uVar7,uVar22);
                          iVar5 = (int)uVar11;
                          if (iVar5 == 0) {
                            *(undefined1 *)(param_5 + 0x4e4) = 1;
                            *(undefined4 *)(param_5 + 0x4e8) = (undefined4)local_58;
                            *(undefined4 *)(param_5 + 0x4ec) = local_58._4_4_;
                            *(undefined4 *)(param_5 + 0x4f0) = (undefined4)local_50;
                            *(undefined4 *)(param_5 + 0x4f4) = local_50._4_4_;
                            *(undefined4 *)(param_5 + 0x4f8) = local_48;
                            *(undefined4 *)(param_5 + 0x4fc) = local_44;
                          }
                          else {
                            if (iVar5 == 1) {
                              return 0xd8f;
                            }
                            if ((iVar5 == 2) && (DAT_18008bd0a == '\0')) {
                              DAT_18008bd0a = '\x01';
                              FUN_18000bde0("AutoCheckClient Table FULL!!!!!",pcVar16,uVar7,uVar22);
                            }
                          }
                        }
                      }
                    }
                    else if (iVar5 == 10) {
                      if ((DAT_180039374 == 0) && ((*(byte *)(param_5 + 0x508) & 2) == 0)) {
                        local_93 = *(byte *)(lVar23 + 6);
                        local_92 = *(undefined2 *)(lVar23 + 8);
                        local_94 = *(byte *)(lVar23 + 4);
                        FUN_180009f50(0,"[Check] LoopAuth - 1 : %d, 2 : %d, auth : 0x%X",
                                      (ulonglong)local_94,(ulonglong)local_93);
                        FUN_1800061c0(local_70,param_5 + 0x7a,param_5 + 0x27a,
                                      (uint)*(ushort *)(param_5 + 0x47a));
                        uVar7 = FUN_1800063d0(local_70,(byte *)(param_5 + 0x78),
                                              (byte *)(param_5 + 0x79),&local_94,
                                              (uint)*(ushort *)(param_5 + 0x6c));
                        if ((int)uVar7 != 0) {
                          return uVar7;
                        }
                      }
                    }
                    else if (iVar5 == 0xb) {
                      if ((DAT_180039378 == 0) && ((*(byte *)(param_5 + 0x508) & 4) == 0)) {
                        uVar13 = *(uint *)(lVar23 + 4);
                        uVar21 = *(uint *)((longlong)param_1 + (ulonglong)uVar13 * 4 + 0x10c0);
                        iVar5 = FUN_180017550(param_1 + 0x20b,uVar13,*(int *)(param_5 + 0x74),uVar21
                                              ,*(int *)((longlong)param_1 +
                                                       (ulonglong)uVar13 * 4 + 0x1188));
                        FUN_180009f50(0,
                                      "[Check] Algorithm - num : %d, k1 : 0x%X, k2 : 0x%X, auth : 0x%X, answer : 0x%X"
                                      ,(ulonglong)*(uint *)(lVar23 + 4),(ulonglong)uVar21);
                        if (iVar5 != *(int *)(lVar23 + 0x10)) {
                          return 0xd7a;
                        }
                      }
                    }
                    else if (iVar5 == 0xc) {
                      if ((*(ushort *)(param_5 + 0x4e0) < 10) &&
                         (FUN_180009f50(0,
                                        "[Check] ggscan - pattern : %d 0x%X, acc : %d, var :%d, count : %d"
                                        ,(ulonglong)*(ushort *)(lVar23 + 4),
                                        (ulonglong)*(ushort *)(lVar23 + 6)),
                         *(short *)(lVar23 + 6) != 0)) {
                        if (*(ushort *)(param_5 + 0x4e0) != 0) {
                          psVar15 = (short *)(param_5 + 0x47c);
                          do {
                            if (*psVar15 == *(short *)(lVar23 + 4)) goto LAB_1800115b6;
                            uVar13 = uVar13 + 1;
                            psVar15 = psVar15 + 5;
                          } while ((int)uVar13 < (int)(uint)*(ushort *)(param_5 + 0x4e0));
                        }
                        *(undefined2 *)
                         (param_5 + 0x47c + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) =
                             *(undefined2 *)(lVar23 + 4);
                        *(undefined2 *)
                         (param_5 + ((ulonglong)*(ushort *)(param_5 + 0x4e0) * 5 + 0x23f) * 2) =
                             *(undefined2 *)(lVar23 + 6);
                        *(undefined2 *)
                         (param_5 + 0x480 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)
                         (param_5 + 0x482 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)
                         (param_5 + 0x484 + (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10) = 0;
                        *(undefined2 *)(param_5 + 0x4e2) = 0xffff;
                        cVar3 = FUN_180009170(&DAT_180039550,
                                              (short *)(param_5 + 0x47c +
                                                       (ulonglong)*(ushort *)(param_5 + 0x4e0) * 10)
                                             );
                        if (cVar3 == '\x01') {
                          *(undefined2 *)(param_5 + 0x4e2) = *(undefined2 *)(param_5 + 0x4e0);
                          FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                        }
                        else {
                          cVar3 = FUN_180009190(&DAT_180039550,
                                                (short *)(param_5 + 0x47c +
                                                         (ulonglong)*(ushort *)(param_5 + 0x4e0) *
                                                         10),*(undefined2 *)(lVar23 + 8),
                                                *(undefined2 *)(lVar23 + 10),
                                                *(undefined2 *)(lVar23 + 0xc));
                          if (cVar3 != '\x01') goto LAB_1800115b6;
                          *(short *)(param_5 + 0x4e0) = *(short *)(param_5 + 0x4e0) + 1;
                          FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                        }
                      }
                      else {
LAB_1800115b6:
                        FUN_180011c30(param_1,(byte)local_98,(uint *)(param_5 + 0x54));
                      }
                    }
                    else if (iVar5 == 0xe) {
                      if (1 < *(ushort *)(lVar23 + 4)) {
                        return 0xd98;
                      }
                      if (*(ushort *)(lVar23 + 4) != 0) {
                        puVar17 = &DAT_18008bd0c;
                        puVar9 = (ushort *)(lVar23 + 6);
                        do {
                          uVar19 = *puVar9;
                          if (uVar19 == 0) break;
                          if (uVar19 <= *puVar17) {
                            return (ulonglong)(uVar13 + 0xd9d);
                          }
                          uVar7 = FUN_1800119f0(param_1,uVar13,(uint)uVar19,(ulonglong)*puVar17,
                                                DAT_180038bd0,DAT_180038bcc,DAT_180038bc8);
                          if ((int)uVar7 != 0) {
                            return uVar7;
                          }
                          uVar13 = uVar13 + 1;
                          puVar17 = puVar17 + 1;
                          puVar9 = puVar9 + 1;
                        } while ((int)uVar13 < (int)(uint)*(ushort *)(lVar23 + 4));
                      }
                    }
                    else if ((((iVar5 == 0x14) || (iVar5 == 0x15)) || (iVar5 == 0x16)) ||
                            ((iVar5 == 0x17 || (iVar5 == 0x18)))) {
                      uVar7 = (ulonglong)*(uint *)(param_5 + 0x5c);
                      uVar6 = FUN_18000c470(*(uint *)(param_5 + 0x70),*(int *)(lVar23 + 4),
                                            (uint)*(ushort *)(param_5 + 0x5a),
                                            *(uint *)(param_5 + 0x5c));
                      if ((char)uVar6 == '\0') {
                        return 0xd84;
                      }
                      if (iVar5 == 0x14) {
                        FUN_180009f50(0,"[Check] Monitor Info - force : %d",
                                      (ulonglong)*(ushort *)(lVar23 + 0x14),uVar7);
                        if (*(short *)(lVar23 + 0x14) == -0x6ed8) {
                          return 2999;
                        }
                        if (*(short *)(lVar23 + 0x14) == -0x78a9) {
                          return 0xe73;
                        }
                        *(undefined8 *)(param_5 + 0x508) = *(undefined8 *)(lVar23 + 0x18);
                        FUN_180011c30(param_1,0x14,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x15) {
                        FUN_180009f50(0,"[Check] Monitor off - 0x%X",
                                      (ulonglong)*(uint *)(param_5 + 8),uVar7);
                        if (*(int *)(lVar23 + 8) == 0x4813) {
                          *(uint *)(param_5 + 8) = *(uint *)(param_5 + 8) | 8;
                        }
                      }
                      else if (iVar5 == 0x16) {
                        FUN_180009f50(0,"[Check] Monitor err - %d",
                                      (ulonglong)*(ushort *)(lVar23 + 0x10),uVar7);
                        *(undefined2 *)(param_5 + 0x502) = *(undefined2 *)(lVar23 + 0x10);
                        FUN_180011c30(param_1,0x16,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x17) {
                        FUN_180009f50(0,"[Check] Monitor pattern - %d",
                                      (ulonglong)*(ushort *)(lVar23 + 8),uVar7);
                        *(undefined2 *)(param_5 + 0x504) = *(undefined2 *)(lVar23 + 8);
                        FUN_180011c30(param_1,0x17,(uint *)(param_5 + 0x50));
                      }
                      else if (iVar5 == 0x18) {
                        FUN_180009f50(0,"[Check] Monitor detect - %d",
                                      (ulonglong)*(ushort *)(lVar23 + 8),uVar7);
                        *(undefined2 *)(param_5 + 0x506) = *(undefined2 *)(lVar23 + 8);
                        FUN_180011c30(param_1,0x18,(uint *)(param_5 + 0x50));
                      }
                    }
                    uVar7 = (ulonglong)local_88;
                    puVar10 = local_80;
                    lVar23 = (**(code **)(*param_1 + 0x28))(param_1,&local_98);
                    iVar5 = local_98;
                    uVar13 = local_90;
                    puVar9 = local_78;
                  } while( true );
                }
              }
            }
            uVar7 = 0xcf0;
          }
          else {
            uVar7 = 0xbae;
          }
        }
        else {
          uVar7 = 0xcea;
        }
      }
      else {
        uVar7 = 0xce9;
      }
    }
  }
  else {
    uVar7 = 0xcee;
  }
  return uVar7;
}



// ===== sub_11980  FUN_180011980  size=101 =====

void FUN_180011980(undefined8 param_1,undefined2 *param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  
  if (param_3 != 0) {
    uVar1 = (ulonglong)param_3;
    do {
      *param_2 = (short)param_4;
      param_4 = (param_4 % 0x10f1) * 0x668f + (param_4 / 0x1bcd) * -0x298;
      if (param_4 == 0) {
        param_4 = 0xfffffffe;
      }
      param_2 = param_2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}



// ===== sub_119F0  FUN_1800119f0  size=571 =====

undefined8
FUN_1800119f0(undefined8 param_1,uint param_2,uint param_3,ulonglong param_4,int param_5,int param_6
             ,uint param_7)

{
  __time64_t _Var1;
  uint *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  
  uVar5 = (uint)param_4;
  lVar8 = (longlong)(int)param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180039408);
  if ((DAT_18008c6a0 & 1) == 0) {
    DAT_18008c6a0 = DAT_18008c6a0 | 1;
    FUN_18001e3f0((ulonglong *)&DAT_18008c380,0,800);
  }
  if (DAT_18008bd10 == 0) {
    _Var1 = _time64((__time64_t *)0x0);
    DAT_18008bd10 = (int)_Var1;
  }
  _Var1 = _time64((__time64_t *)0x0);
  uVar6 = (&DAT_18008bd10)[lVar8];
  uVar3 = param_6 * 0x3c + uVar6;
  uVar9 = (uint)_Var1;
  if ((uVar3 < uVar9) || (uVar9 < uVar6)) {
    uVar7 = (ulonglong)DAT_180039368;
    if (DAT_180039368 == 1) {
      FUN_18000bcb0("< Module Version report >",(ulonglong)uVar3,1,param_4);
      uVar7 = CONCAT71((int7)(uVar7 >> 8),DAT_180039368);
    }
    uVar5 = *(int *)(&DAT_18008bd14 + lVar8 * 4) * param_5;
    uVar4 = (ulonglong)uVar5 * 0x51eb851f >> 0x20;
    uVar6 = 0;
    puVar2 = (uint *)(&DAT_18008c384 + lVar8 * 800);
    do {
      if ((char)uVar7 == '\x01') {
        param_4 = (ulonglong)*puVar2;
        uVar7 = (ulonglong)puVar2[-1];
        uVar4 = (ulonglong)param_2;
        FUN_18000bcb0("%d : %d - %d",uVar4,uVar7,param_4);
        uVar7 = CONCAT71((int7)(uVar7 >> 8),DAT_180039368);
      }
      uVar3 = *puVar2;
      if ((uVar3 == 0) || ((uVar5 / 100 <= uVar3 && (param_7 <= uVar3)))) break;
      uVar6 = uVar6 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar6 < 100);
    if ((char)uVar7 == '\x01') {
      FUN_18000bcb0("",uVar4,uVar7,param_4);
    }
    FUN_18001e3f0((ulonglong *)(&DAT_18008c380 + lVar8 * 800),0,800);
    (&DAT_18008bd10)[lVar8] = uVar9;
    *(int *)(&DAT_18008bd14 + lVar8 * 4) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039408);
  }
  else {
    *(int *)(&DAT_18008bd14 + lVar8 * 4) = *(int *)(&DAT_18008bd14 + lVar8 * 4) + 1;
    if (uVar5 < param_3) {
      uVar5 = 0;
      puVar2 = (uint *)(&DAT_18008c380 + lVar8 * 800);
      do {
        if (*puVar2 == param_3) {
          *(int *)(&DAT_18008c384 + (lVar8 * 100 + (ulonglong)uVar5) * 8) =
               *(int *)(&DAT_18008c384 + (lVar8 * 100 + (ulonglong)uVar5) * 8) + 1;
          break;
        }
        if (*puVar2 == 0) {
          lVar8 = lVar8 * 100 + (ulonglong)uVar5;
          *(uint *)(&DAT_18008c380 + lVar8 * 8) = param_3;
          *(int *)(&DAT_18008c384 + lVar8 * 8) = *(int *)(&DAT_18008c384 + lVar8 * 8) + 1;
          break;
        }
        uVar5 = uVar5 + 1;
        puVar2 = puVar2 + 2;
      } while (uVar5 < 100);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039408);
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180039408);
    }
  }
  return 0;
}



// ===== sub_11C30  FUN_180011c30  size=13 =====

void FUN_180011c30(undefined8 param_1,byte param_2,uint *param_3)

{
  *param_3 = *param_3 | 1 << (param_2 & 0x1f);
  return;
}



// ===== sub_11C40  FUN_180011c40  size=8 =====

bool FUN_180011c40(undefined8 param_1,uint param_2,uint param_3)

{
  return (param_3 >> (param_2 & 0x1f) & 1) != 0;
}



// ===== sub_11C50  FUN_180011c50  size=15 =====

undefined8 *
FUN_180011c50(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 1) = param_3;
  *(undefined4 *)((longlong)param_1 + 0xc) = param_4;
  return param_1;
}



// ===== sub_11C60  FUN_180011c60  size=68 =====

undefined4 FUN_180011c60(longlong *param_1,void *param_2,uint param_3)

{
  if (*(uint *)((longlong)param_1 + 0xc) + param_3 < *(uint *)(param_1 + 1)) {
    memcpy((void *)((ulonglong)*(uint *)((longlong)param_1 + 0xc) + *param_1),param_2,
           (ulonglong)param_3);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + param_3;
    return *(undefined4 *)((longlong)param_1 + 0xc);
  }
  return 0;
}



// ===== sub_11CB0  FUN_180011cb0  size=89 =====

undefined4 FUN_180011cb0(longlong *param_1,void *param_2,uint param_3,short *param_4)

{
  if (*(uint *)((longlong)param_1 + 0xc) + param_3 < *(uint *)(param_1 + 1)) {
    memcpy((void *)((ulonglong)*(uint *)((longlong)param_1 + 0xc) + *param_1),param_2,
           (ulonglong)param_3);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + param_3;
    *param_4 = *param_4 + 1;
    return *(undefined4 *)((longlong)param_1 + 0xc);
  }
  return 0;
}



// ===== sub_11D10  FUN_180011d10  size=4 =====

undefined8 FUN_180011d10(undefined8 *param_1)

{
  return *param_1;
}



// ===== sub_11D20  FUN_180011d20  size=14 =====

longlong FUN_180011d20(longlong *param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 1)) {
    return (ulonglong)param_2 + *param_1;
  }
  return 0;
}



// ===== sub_11D30  FUN_180011d30  size=4 =====

undefined4 FUN_180011d30(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// ===== sub_11D40  FUN_180011d40  size=14 =====

undefined1 FUN_180011d40(longlong param_1,uint param_2)

{
  if (*(uint *)(param_1 + 8) < param_2) {
    return 0;
  }
  *(uint *)(param_1 + 0xc) = param_2;
  return 1;
}



// ===== sub_11D50  GetErrorItems  size=17 =====

void GetErrorItems(int param_1,int *param_2)

{
                    /* 0x11d50  1  GetErrorItems */
  FUN_180005a50(&DAT_180076230,param_1,param_2);
  return;
}



// ===== sub_11D70  FUN_180011d70  size=292 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180011d70(longlong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_258 [32];
  char local_238;
  ulonglong local_237 [33];
  char local_128;
  ulonglong local_127 [33];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStack_258;
  local_128 = '\0';
  FUN_18001e3f0(local_127,0,0x103);
  FUN_180005840();
  FUN_180005cf0();
  FUN_180005eb0();
  pcVar3 = &local_128;
  uVar4 = 0x104;
  uVar2 = FUN_180007a70(param_1,1,(longlong)pcVar3);
  if ((char)uVar2 == '\0') {
    uVar2 = 0xbc3;
  }
  else {
    uVar2 = FUN_180008680((ulonglong *)&DAT_180039550,&local_128,pcVar3,uVar4);
    if ((int)uVar2 == 0) {
      if (*(int *)(param_1 + 0x7f4) == 1) {
        local_238 = (char)uVar2;
        FUN_18001e3f0(local_237,0,0x103);
        uVar2 = 0x104;
        FUN_180007a70(param_1,6,(longlong)&local_238);
        uVar1 = FUN_180001eb0(&DAT_180039430,&local_238);
        FUN_18000bde0("%s : Client Count = %d",&local_238,(ulonglong)uVar1,uVar2);
        if (uVar1 == 0) {
          return 0xca8;
        }
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== sub_11EA0  FUN_180011ea0  size=316 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180011ea0(undefined8 param_1,undefined8 *param_2,uint param_3,uint param_4,uint param_5,
             uint *param_6)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 local_38;
  undefined8 local_30;
  byte local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)&local_38;
  if (param_3 < 0x10) {
    return 0xcec;
  }
  local_28[0] = 0;
  local_38 = *param_2;
  local_30 = param_2[1];
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0xc] = 0;
  local_28[0xd] = 0;
  local_28[0xe] = 0;
  local_28[0xf] = 0;
  uVar7 = (ulonglong)param_4;
  if (param_5 == 0) {
    uVar7 = 0x91284712;
  }
  if (99 < param_5) {
    param_5 = param_5 % 100;
  }
  if (param_5 != 0) {
    uVar4 = (ulonglong)param_5;
    do {
      uVar5 = (int)uVar7 * 0x27d2 + (int)(uVar7 / 0x227cb) * -0x55d49d5a;
      uVar7 = (ulonglong)uVar5;
      if (uVar5 == 0) {
        uVar7 = 0x7fffffff;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  pbVar1 = local_28;
  iVar6 = (int)uVar7;
  lVar2 = 4;
  do {
    *(int *)pbVar1 = (int)uVar7;
    pbVar1 = pbVar1 + 4;
    uVar7 = (ulonglong)(uint)((int)uVar7 + iVar6);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar3 = 0x10;
  lVar2 = 0;
  do {
    local_28[lVar2 + -0x10] = local_28[lVar2 + -0x10] ^ local_28[lVar2];
    lVar3 = lVar3 + -1;
    lVar2 = lVar2 + 1;
  } while (lVar3 != 0);
  if ((short)local_38 == 0x1e) {
    *param_6 = (uint)local_38._2_2_;
    return 0;
  }
  return 0xcea;
}



// ===== sub_11FE0  FUN_180011fe0  size=21 =====

bool FUN_180011fe0(undefined8 param_1,uint param_2)

{
  if (param_2 < 0x7735bb75) {
    return false;
  }
  return param_2 < 0x7d2b9c76;
}



// ===== sub_12000  FUN_180012000  size=124 =====

undefined2 FUN_180012000(undefined8 param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  undefined4 local_res10 [2];
  
  local_res10[0] = param_2;
  pbVar5 = (byte *)local_res10;
  uVar2 = 0;
  lVar6 = 4;
  do {
    iVar4 = 8;
    uVar3 = (ushort)*pbVar5 << 8;
    do {
      uVar1 = uVar3 ^ uVar2;
      uVar2 = uVar2 * 2;
      if ((uVar1 & 0x8000) != 0) {
        uVar2 = uVar2 ^ param_4;
      }
      uVar3 = uVar3 * 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    pbVar5 = pbVar5 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return CONCAT11((char)(uVar2 >> 8),(ushort)((uint)param_3 >> 0x10) == (ushort)~uVar2);
}



// ===== sub_12080  FUN_180012080  size=133 =====

void FUN_180012080(void)

{
  uint uVar1;
  ushort *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  undefined8 in_R9;
  uint local_res10 [6];
  
  puVar5 = local_res10;
  uVar3 = 0xffffffff;
  local_res10[0] = 0;
  puVar2 = FUN_180005a50(&DAT_180076230,-1,(int *)puVar5);
  uVar1 = local_res10[0];
  uVar4 = (ulonglong)local_res10[0];
  if ((int)local_res10[0] < 100) {
    FUN_18000bcb0("< ErrorCode report >",uVar3,puVar5,in_R9);
    if (0 < (int)uVar1) {
      do {
        puVar5 = (uint *)(ulonglong)puVar2[1];
        uVar3 = (ulonglong)*puVar2;
        FUN_18000bcb0("%04d - %d",uVar3,puVar5,in_R9);
        puVar2 = puVar2 + 2;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    FUN_18000bcb0("",uVar3,puVar5,in_R9);
  }
  return;
}



// ===== sub_12110  FUN_180012110  size=45 =====

void FUN_180012110(ushort *param_1,ushort param_2)

{
  *param_1 = param_2;
  FUN_180012260((longlong)param_1,param_2);
  FUN_1800121f0((longlong)param_1,param_2);
  return;
}



// ===== sub_12140  FUN_180012140  size=81 =====

int FUN_180012140(undefined8 param_1,uint param_2,ushort param_3)

{
  int iVar1;
  
  iVar1 = (param_2 % ((uint)param_3 * 0x50d + 0xc8003)) * 0x3252 +
          (param_2 / ((uint)param_3 * 0x96c8243)) * (uint)param_3 * -0x4dd1e;
  if (iVar1 == 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}



// ===== sub_121A0  FUN_1800121a0  size=71 =====

int FUN_1800121a0(undefined8 param_1,uint param_2,ushort param_3)

{
  int iVar1;
  
  iVar1 = (param_2 % (param_3 + 0xba88a)) * 0x102ad +
          (param_2 / ((uint)param_3 * 0x11bd4726)) * (uint)param_3 * -0x138663;
  if (iVar1 == 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}



// ===== sub_121F0  FUN_1800121f0  size=98 =====

void FUN_1800121f0(longlong param_1,ushort param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xffff;
  uVar4 = 0;
  puVar3 = (undefined2 *)(param_1 + 4);
  for (lVar2 = 0x32; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0xffff;
    puVar3 = puVar3 + 1;
  }
  uVar1 = 3;
  do {
    uVar1 = FUN_1800122f0(param_1,uVar1,(uint)param_2);
    while (*(short *)(param_1 + 4 + (ulonglong)uVar1 * 2) != (short)uVar5) {
      uVar1 = uVar1 + 1;
      if (uVar1 == 0x32) {
        uVar1 = 0;
      }
    }
    *(short *)(param_1 + 4 + (ulonglong)uVar1 * 2) = (short)uVar4;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x32);
  return;
}



// ===== sub_12260  FUN_180012260  size=144 =====

void FUN_180012260(longlong param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  longlong lVar4;
  
  uVar1 = 0x59182731;
  uVar2 = 0xf8461232;
  lVar4 = 0x32;
  puVar3 = (uint *)(param_1 + 0x130);
  do {
    uVar1 = FUN_180012140(param_1,uVar1,param_2);
    uVar2 = FUN_1800121a0(param_1,uVar2,param_2);
    puVar3[-0x32] = uVar1;
    lVar4 = lVar4 + -1;
    *puVar3 = uVar2;
    puVar3 = puVar3 + 1;
  } while (lVar4 != 0);
  return;
}



// ===== sub_122F0  FUN_1800122f0  size=35 =====

uint FUN_1800122f0(undefined8 param_1,int param_2,int param_3)

{
  return (uint)(param_3 * param_3 * 0x335f14f0 + param_2) % 0x32;
}



// ===== sub_12320  FUN_180012320  size=288 =====

uint FUN_180012320(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = DAT_180037708 * 0x343fd + 0x269ec3;
  uVar2 = uVar1 * 0x343fd + 0x269ec3;
  uVar3 = uVar2 * 0x343fd + 0x269ec3;
  uVar4 = uVar3 * 0x343fd + 0x269ec3;
  uVar5 = uVar4 * 0x343fd + 0x269ec3;
  uVar6 = uVar5 * 0x343fd + 0x269ec3;
  uVar7 = uVar6 * 0x343fd + 0x269ec3;
  DAT_180037708 = uVar7 * 0x343fd + 0x269ec3;
  return (uVar6 >> 0x10 & 0xf) << 0x14 |
         uVar1 >> 0x10 & 0xf | (uVar2 >> 0x10 & 0xf) << 4 | (uVar3 >> 0x10 & 0xf) << 8 |
         (uVar4 >> 0x10 & 0xf) << 0xc | (uVar5 >> 0x10 & 0xf) << 0x10 |
         (uVar7 >> 0x10 & 0xf) << 0x18 | (DAT_180037708 >> 0x10) << 0x1c;
}



// ===== sub_12440  FUN_180012440  size=138 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_180012440(longlong param_1)

{
  __time64_t _Var1;
  
  if ((DAT_18008bd1c & 1) == 0) {
    DAT_18008bd1c = DAT_18008bd1c | 1;
    _Var1 = _time64((__time64_t *)0x0);
    _DAT_18008bd18 = (int)_Var1;
  }
  _Var1 = _time64((__time64_t *)0x0);
  if (0x5460 < (uint)((int)_Var1 - _DAT_18008bd18)) {
    *(ushort *)(param_1 + 2) = (ushort)(*(short *)(param_1 + 2) + 1U) % 0x32;
    _DAT_18008bd18 = (int)_Var1;
  }
  return *(undefined2 *)(param_1 + 4 + (ulonglong)*(ushort *)(param_1 + 2) * 2);
}



// ===== sub_124D0  FUN_1800124d0  size=32 =====

void FUN_1800124d0(longlong param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
    *param_3 = *(undefined4 *)(param_1 + 0x68 + (longlong)param_2 * 4);
    *param_4 = *(undefined4 *)(param_1 + 0x130 + (longlong)param_2 * 4);
  }
  return;
}



// ===== sub_124F0  FUN_1800124f0  size=1249 =====

int FUN_1800124f0(undefined8 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = 0;
  switch(param_2) {
  case 0:
    iVar1 = FUN_180012aa0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 1:
    iVar1 = FUN_180012b40(param_1,param_3,param_4,param_5);
    return iVar1;
  case 2:
    iVar1 = FUN_180012be0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 3:
    iVar1 = FUN_180012ca0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 4:
    iVar1 = FUN_180012d60(param_1,param_3,param_4,param_5);
    return iVar1;
  case 5:
    iVar1 = FUN_180012e00(param_1,param_3,param_4,param_5);
    return iVar1;
  case 6:
    iVar1 = FUN_180012ea0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 7:
    iVar1 = FUN_180012f60(param_1,param_3,param_4,param_5);
    return iVar1;
  case 8:
    iVar1 = FUN_180013020(param_1,param_3,param_4,param_5);
    return iVar1;
  case 9:
    iVar1 = FUN_1800130c0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 10:
    iVar1 = FUN_180013160(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xb:
    iVar1 = FUN_180013220(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xc:
    iVar1 = FUN_1800132e0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xd:
    iVar1 = FUN_180013380(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xe:
    iVar1 = FUN_180013420(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xf:
    iVar1 = FUN_1800134e0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x10:
    iVar1 = FUN_1800135a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x11:
    iVar1 = FUN_180013640(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x12:
    iVar1 = FUN_1800136e0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x13:
    iVar1 = FUN_1800137a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x14:
    iVar1 = FUN_180013860(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x15:
    iVar1 = FUN_180013900(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x16:
    iVar1 = FUN_1800139a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x17:
    iVar1 = FUN_180013a60(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x18:
    iVar1 = FUN_180013b20(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x19:
    iVar1 = FUN_180013bc0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1a:
    iVar1 = FUN_180013c60(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1b:
    iVar1 = FUN_180013d20(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1c:
    iVar1 = FUN_180013de0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1d:
    iVar1 = FUN_180013e80(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1e:
    iVar1 = FUN_180013f20(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1f:
    iVar1 = FUN_180013fe0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x20:
    iVar1 = FUN_1800140a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x21:
    iVar1 = FUN_180014140(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x22:
    iVar1 = FUN_1800141e0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x23:
    iVar1 = FUN_1800142a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x24:
    iVar1 = FUN_180014360(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x25:
    iVar1 = FUN_180014400(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x26:
    iVar1 = FUN_1800144a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x27:
    iVar1 = FUN_180014560(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x28:
    iVar1 = FUN_180014600(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x29:
    iVar1 = FUN_1800146a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2a:
    iVar1 = FUN_180014760(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2b:
    iVar1 = FUN_180014800(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2c:
    iVar1 = FUN_1800148a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2d:
    iVar1 = FUN_180014960(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2e:
    iVar1 = FUN_180014a20(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2f:
    iVar1 = FUN_180014ae0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x30:
    iVar1 = FUN_180014ba0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x31:
    iVar1 = FUN_180014c60(param_1,param_3,param_4,param_5);
  }
  return iVar1;
}



// ===== sub_12AA0  FUN_180012aa0  size=158 =====

int FUN_180012aa0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x340a456c + param_4;
}



// ===== sub_12B40  FUN_180012b40  size=159 =====

int FUN_180012b40(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0xaac2611) / 0x20632754 + 0xe913727d) * 0x47ec6451 - param_4;
}



// ===== sub_12BE0  FUN_180012be0  size=184 =====

int FUN_180012be0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x376ec9f7 + 0x16894305U) / 0x4a4b3672) * 0xd912b33 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_12CA0  FUN_180012ca0  size=182 =====

int FUN_180012ca0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x76f979c0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_12D60  FUN_180012d60  size=158 =====

int FUN_180012d60(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x4d1adf96 + param_4;
}



// ===== sub_12E00  FUN_180012e00  size=159 =====

int FUN_180012e00(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x72c478ea) / 0x40d79a9 + 0x546bffc2) * 0x46224c10 - param_4;
}



// ===== sub_12EA0  FUN_180012ea0  size=184 =====

int FUN_180012ea0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x393d7fca + 0x22e32215U) / 0x58841d4d) * 0xf3104ae - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_12F60  FUN_180012f60  size=182 =====

int FUN_180012f60(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x6b4e7b80 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_13020  FUN_180013020  size=158 =====

int FUN_180013020(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x793a2000 + param_4;
}



// ===== sub_130C0  FUN_1800130c0  size=159 =====

int FUN_1800130c0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x79c115d7) / 0x3a4d07e3 + 0xd85fe3c9) * 0xe9802f2 - param_4;
}



// ===== sub_13160  FUN_180013160  size=184 =====

int FUN_180013160(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x4de15471 + 0x595263c9U) / 0x15ca1fda) * 0x4ed25a95 - param_3
  ;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_13220  FUN_180013220  size=182 =====

int FUN_180013220(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x3028e5f4 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_132E0  FUN_1800132e0  size=158 =====

int FUN_1800132e0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0xbeb500 + param_4;
}



// ===== sub_13380  FUN_180013380  size=159 =====

int FUN_180013380(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x23ed1241) / 0x3ac277a2 + 0x670a2c87) * 0x41db04f0 - param_4
  ;
}



// ===== sub_13420  FUN_180013420  size=184 =====

int FUN_180013420(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x489e1a4 + 0x32fd5540U) / 0xd6f3128) * 0x435b5d70 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_134E0  FUN_1800134e0  size=182 =====

int FUN_1800134e0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x774e22c0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_135A0  FUN_1800135a0  size=158 =====

int FUN_1800135a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x4e5528c0 + param_4;
}



// ===== sub_13640  FUN_180013640  size=159 =====

int FUN_180013640(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x793a4a06) / 0x5e2e7728 + 0xaa5ee207) * 0xaf55df1 - param_4;
}



// ===== sub_136E0  FUN_1800136e0  size=184 =====

int FUN_1800136e0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x26dca7e2 + 0x6e272823U) / 0x41680f75) * 0x73a15a24 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_137A0  FUN_1800137a0  size=182 =====

int FUN_1800137a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x6f22a30 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_13860  FUN_180013860  size=158 =====

int FUN_180013860(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x53425e10 + param_4;
}



// ===== sub_13900  FUN_180013900  size=159 =====

int FUN_180013900(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x40456635) / 0x25b053c2 + 0xce5c2230) * 0x3570552c - param_4
  ;
}



// ===== sub_139A0  FUN_1800139a0  size=184 =====

int FUN_1800139a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0xc272890 + 0x42d82482U) / 0x47a45476) * 0x61ae6c33 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_13A60  FUN_180013a60  size=182 =====

int FUN_180013a60(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x7aaf74a0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_13B20  FUN_180013b20  size=158 =====

int FUN_180013b20(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x5d30680a + param_4;
}



// ===== sub_13BC0  FUN_180013bc0  size=159 =====

int FUN_180013bc0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0xc9759ed) / 0x62ba0cdb + 0x98bf23d) * 0x5432651b - param_4;
}



// ===== sub_13C60  FUN_180013c60  size=184 =====

int FUN_180013c60(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x77e9c861 + 0x46ba14bcU) / 0x285c7b9a) * 0x7e187c23 - param_3
  ;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_13D20  FUN_180013d20  size=182 =====

int FUN_180013d20(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0xc5b1649 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_13DE0  FUN_180013de0  size=158 =====

int FUN_180013de0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x6cc62dc0 + param_4;
}



// ===== sub_13E80  FUN_180013e80  size=159 =====

int FUN_180013e80(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0xe381eac) / 0x46993cd9 + 0xe51a9875) * 0x5847618f - param_4;
}



// ===== sub_13F20  FUN_180013f20  size=184 =====

int FUN_180013f20(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x6dfae419 + 0x39c03657U) / 0x1c1f5b86) * 0x6f52ac4 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_13FE0  FUN_180013fe0  size=182 =====

int FUN_180013fe0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x781fa980 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_140A0  FUN_1800140a0  size=158 =====

int FUN_1800140a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x30fbdb40 + param_4;
}



// ===== sub_14140  FUN_180014140  size=159 =====

int FUN_180014140(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x1b462693) / 0x794e5be6 + 0xe793dbff) * 0x1951017e - param_4
  ;
}



// ===== sub_141E0  FUN_1800141e0  size=184 =====

int FUN_1800141e0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0xd5d3b34 + 0x5752785aU) / 0x52932883) * 0xa0f03a8 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_142A0  FUN_1800142a0  size=182 =====

int FUN_1800142a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x18a89740 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14360  FUN_180014360  size=158 =====

int FUN_180014360(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x41deb6a0 + param_4;
}



// ===== sub_14400  FUN_180014400  size=159 =====

int FUN_180014400(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x127110e7) / 0x100f1870 + 0xc0df20e3) * 0x48046381 - param_4
  ;
}



// ===== sub_144A0  FUN_1800144a0  size=184 =====

int FUN_1800144a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x31f704ec + 0x64cb4bd1U) / 0x74f048ff) * 0x7b6475a4 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14560  FUN_180014560  size=158 =====

int FUN_180014560(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x51c162c0 + param_4;
}



// ===== sub_14600  FUN_180014600  size=159 =====

int FUN_180014600(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x626c7aef) / 0x40452c2a + 0x4740e35a) * 0x344b0696 - param_4
  ;
}



// ===== sub_146A0  FUN_1800146a0  size=184 =====

int FUN_1800146a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x5192a50c + 0x3e72513bU) / 0x48274d34) * 0x30a92255 - param_3
  ;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14760  FUN_180014760  size=158 =====

int FUN_180014760(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x4249efa0 + param_4;
}



// ===== sub_14800  FUN_180014800  size=159 =====

int FUN_180014800(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x5366161a) / 0x7ef38a6 + 0xe700eb0b) * 0x61412921 - param_4;
}



// ===== sub_148A0  FUN_1800148a0  size=184 =====

int FUN_1800148a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x5fbf9ce2 + 0x17c53f15U) / 0x60cf5883) * 0x36f32788 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14960  FUN_180014960  size=182 =====

int FUN_180014960(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x4955d6aa - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14A20  FUN_180014a20  size=182 =====

int FUN_180014a20(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x3b960f8c - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14AE0  FUN_180014ae0  size=182 =====

int FUN_180014ae0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x418aa2e0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14BA0  FUN_180014ba0  size=182 =====

int FUN_180014ba0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x6ae21178 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14C60  FUN_180014c60  size=182 =====

int FUN_180014c60(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x7ad03880 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_14D20  FUN_180014d20  size=1249 =====

int FUN_180014d20(undefined8 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = 0;
  switch(param_2) {
  case 0:
    iVar1 = FUN_1800152d0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 1:
    iVar1 = FUN_180015370(param_1,param_3,param_4,param_5);
    return iVar1;
  case 2:
    iVar1 = FUN_180015410(param_1,param_3,param_4,param_5);
    return iVar1;
  case 3:
    iVar1 = FUN_1800154d0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 4:
    iVar1 = FUN_180015590(param_1,param_3,param_4,param_5);
    return iVar1;
  case 5:
    iVar1 = FUN_180015630(param_1,param_3,param_4,param_5);
    return iVar1;
  case 6:
    iVar1 = FUN_1800156d0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 7:
    iVar1 = FUN_180015790(param_1,param_3,param_4,param_5);
    return iVar1;
  case 8:
    iVar1 = FUN_180015850(param_1,param_3,param_4,param_5);
    return iVar1;
  case 9:
    iVar1 = FUN_1800158f0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 10:
    iVar1 = FUN_180015990(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xb:
    iVar1 = FUN_180015a50(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xc:
    iVar1 = FUN_180015b10(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xd:
    iVar1 = FUN_180015bb0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xe:
    iVar1 = FUN_180015c50(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xf:
    iVar1 = FUN_180015d10(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x10:
    iVar1 = FUN_180015dd0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x11:
    iVar1 = FUN_180015e70(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x12:
    iVar1 = FUN_180015f10(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x13:
    iVar1 = FUN_180015fd0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x14:
    iVar1 = FUN_180016090(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x15:
    iVar1 = FUN_180016130(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x16:
    iVar1 = FUN_1800161d0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x17:
    iVar1 = FUN_180016290(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x18:
    iVar1 = FUN_180016350(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x19:
    iVar1 = FUN_1800163f0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1a:
    iVar1 = FUN_180016490(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1b:
    iVar1 = FUN_180016550(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1c:
    iVar1 = FUN_180016610(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1d:
    iVar1 = FUN_1800166b0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1e:
    iVar1 = FUN_180016750(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1f:
    iVar1 = FUN_180016810(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x20:
    iVar1 = FUN_1800168d0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x21:
    iVar1 = FUN_180016970(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x22:
    iVar1 = FUN_180016a10(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x23:
    iVar1 = FUN_180016ad0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x24:
    iVar1 = FUN_180016b90(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x25:
    iVar1 = FUN_180016c30(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x26:
    iVar1 = FUN_180016cd0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x27:
    iVar1 = FUN_180016d90(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x28:
    iVar1 = FUN_180016e30(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x29:
    iVar1 = FUN_180016ed0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2a:
    iVar1 = FUN_180016f90(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2b:
    iVar1 = FUN_180017030(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2c:
    iVar1 = FUN_1800170d0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2d:
    iVar1 = FUN_180017190(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2e:
    iVar1 = FUN_180017250(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2f:
    iVar1 = FUN_180017310(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x30:
    iVar1 = FUN_1800173d0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x31:
    iVar1 = FUN_180017490(param_1,param_3,param_4,param_5);
  }
  return iVar1;
}



// ===== sub_152D0  FUN_1800152d0  size=158 =====

int FUN_1800152d0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0xc3c8ac8 + param_4;
}



// ===== sub_15370  FUN_180015370  size=159 =====

int FUN_180015370(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x4dfd7652) / 0x457b5a47 + 0xf9cbfbd0) * 0x51396535 - param_4
  ;
}



// ===== sub_15410  FUN_180015410  size=184 =====

int FUN_180015410(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x7052ba22 + 0x5f5107d3U) / 0x39b056a5) * 0x4dd22e2c - param_3
  ;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_154D0  FUN_1800154d0  size=182 =====

int FUN_1800154d0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x656af738 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_15590  FUN_180015590  size=158 =====

int FUN_180015590(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x4f1a6000 + param_4;
}



// ===== sub_15630  FUN_180015630  size=159 =====

int FUN_180015630(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x66c70bd8) / 0x186d545a + 0x66b31f22) * 0x17806962 - param_4
  ;
}



// ===== sub_156D0  FUN_1800156d0  size=184 =====

int FUN_1800156d0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x7a043c08 + 0x753a11d9U) / 0x35e4057f) * 0x54cc0fc9 - param_3
  ;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_15790  FUN_180015790  size=182 =====

int FUN_180015790(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x5fb75c2c - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_15850  FUN_180015850  size=158 =====

int FUN_180015850(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x574b7fa9 + param_4;
}



// ===== sub_158F0  FUN_1800158f0  size=159 =====

int FUN_1800158f0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x2c0e069f) / 0x688e442a + 0x1ad0f157) * 0x299f0d33 - param_4
  ;
}



// ===== sub_15990  FUN_180015990  size=184 =====

int FUN_180015990(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x765cc4d8 + 0x471c1542U) / 0x105f1803) * 0x43124ac5 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_15A50  FUN_180015a50  size=182 =====

int FUN_180015a50(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x64fe1880 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_15B10  FUN_180015b10  size=158 =====

int FUN_180015b10(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x75812d78 + param_4;
}



// ===== sub_15BB0  FUN_180015bb0  size=159 =====

int FUN_180015bb0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0xe6323f9) / 0x3ea5e86 + 0xf197d29f) * 0x1c8a472c - param_4;
}



// ===== sub_15C50  FUN_180015c50  size=184 =====

int FUN_180015c50(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x4c5371ff + 0x59b9474eU) / 0x4fa1268) * 0x4c375216 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_15D10  FUN_180015d10  size=182 =====

int FUN_180015d10(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x5b837218 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_15DD0  FUN_180015dd0  size=158 =====

int FUN_180015dd0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x6db68c80 + param_4;
}



// ===== sub_15E70  FUN_180015e70  size=159 =====

int FUN_180015e70(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x6d472c3a) / 0x3f245b66 + 0xccdaa109) * 0x20a95f55 - param_4
  ;
}



// ===== sub_15F10  FUN_180015f10  size=184 =====

int FUN_180015f10(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x230cead4 + 0x3f285e20U) / 0x677f20eb) * 0x1b6620dc - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_15FD0  FUN_180015fd0  size=182 =====

int FUN_180015fd0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x5a86c978 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16090  FUN_180016090  size=158 =====

int FUN_180016090(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x612e33f0 + param_4;
}



// ===== sub_16130  FUN_180016130  size=159 =====

int FUN_180016130(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x15b47339) / 0x67ee7a61 + 0xe0caf483) * 0x10573fba - param_4
  ;
}



// ===== sub_161D0  FUN_1800161d0  size=184 =====

int FUN_1800161d0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x64b1b69a + 0x61544d3fU) / 0x422f384b) * 0x65d95ed6 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16290  FUN_180016290  size=182 =====

int FUN_180016290(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x52708e0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16350  FUN_180016350  size=158 =====

int FUN_180016350(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x55c6f840 + param_4;
}



// ===== sub_163F0  FUN_1800163f0  size=159 =====

int FUN_1800163f0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x109568d2) / 0x7921734 - 0x1a523) * 0x4e6454ec - param_4;
}



// ===== sub_16490  FUN_180016490  size=184 =====

int FUN_180016490(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x5810cca9 + 0x1c7b1216U) / 0x443d464e) * 0x4d6314eb - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16550  FUN_180016550  size=182 =====

int FUN_180016550(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x3ece6ea0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16610  FUN_180016610  size=158 =====

int FUN_180016610(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x666551e0 + param_4;
}



// ===== sub_166B0  FUN_1800166b0  size=159 =====

int FUN_1800166b0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x41493967) / 0x756c4e42 + 0xe76513c5) * 0x74937e7e - param_4
  ;
}



// ===== sub_16750  FUN_180016750  size=184 =====

int FUN_180016750(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x646ad3ac + 0x29b01075U) / 0x50723b) * 0x12e771a3 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16810  FUN_180016810  size=182 =====

int FUN_180016810(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x264caba0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_168D0  FUN_1800168d0  size=158 =====

int FUN_1800168d0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0xe3cb464 + param_4;
}



// ===== sub_16970  FUN_180016970  size=159 =====

int FUN_180016970(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x54247e5b) / 0x396d310f + 0xa534cca) * 0x521d0f89 - param_4;
}



// ===== sub_16A10  FUN_180016a10  size=184 =====

int FUN_180016a10(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x1c4f6ae8 + 0x595a7f0eU) / 0x7b056d5e) * 0x18de1dab - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16AD0  FUN_180016ad0  size=182 =====

int FUN_180016ad0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x4a2a2178 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16B90  FUN_180016b90  size=158 =====

int FUN_180016b90(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x222f600 + param_4;
}



// ===== sub_16C30  FUN_180016c30  size=159 =====

int FUN_180016c30(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x7ced7e96) / 0x3e9a0ac3 + 0x5e7d5d5c) * 0x3a2c5f29 - param_4
  ;
}



// ===== sub_16CD0  FUN_180016cd0  size=184 =====

int FUN_180016cd0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x7884541c + 0x1db363f8U) / 0x96a5388) * 0x35d52054 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16D90  FUN_180016d90  size=158 =====

int FUN_180016d90(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x1a0d1580 + param_4;
}



// ===== sub_16E30  FUN_180016e30  size=159 =====

int FUN_180016e30(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x59446d7b) / 0x364b0d89 + 0xe4f3eadc) * 0x69537bc7 - param_4
  ;
}



// ===== sub_16ED0  FUN_180016ed0  size=184 =====

int FUN_180016ed0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x423924b8 + 0x269344deU) / 0x7e9f4215) * 0x226068fd - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_16F90  FUN_180016f90  size=158 =====

int FUN_180016f90(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x7e6c5c00 + param_4;
}



// ===== sub_17030  FUN_180017030  size=159 =====

int FUN_180017030(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x5e8406f8) / 0x618c2c84 + 0x1bb4203a) * 0x22a466b5 - param_4
  ;
}



// ===== sub_170D0  FUN_1800170d0  size=184 =====

int FUN_1800170d0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x2bc01abc + 0xa2a5237U) / 0x144a0951) * 0x571521c4 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_17190  FUN_180017190  size=182 =====

int FUN_180017190(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x5fbca880 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_17250  FUN_180017250  size=182 =====

int FUN_180017250(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x7fcbc104 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_17310  FUN_180017310  size=182 =====

int FUN_180017310(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x3854aac0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_173D0  FUN_1800173d0  size=182 =====

int FUN_1800173d0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x38c3e2e0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_17490  FUN_180017490  size=182 =====

int FUN_180017490(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x8a02980 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_17550  FUN_180017550  size=1249 =====

int FUN_180017550(undefined8 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = 0;
  switch(param_2) {
  case 0:
    iVar1 = FUN_180017b00(param_1,param_3,param_4,param_5);
    return iVar1;
  case 1:
    iVar1 = FUN_180017ba0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 2:
    iVar1 = FUN_180017c40(param_1,param_3,param_4,param_5);
    return iVar1;
  case 3:
    iVar1 = FUN_180017d00(param_1,param_3,param_4,param_5);
    return iVar1;
  case 4:
    iVar1 = FUN_180017dc0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 5:
    iVar1 = FUN_180017e60(param_1,param_3,param_4,param_5);
    return iVar1;
  case 6:
    iVar1 = FUN_180017f00(param_1,param_3,param_4,param_5);
    return iVar1;
  case 7:
    iVar1 = FUN_180017fc0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 8:
    iVar1 = FUN_180018080(param_1,param_3,param_4,param_5);
    return iVar1;
  case 9:
    iVar1 = FUN_180018120(param_1,param_3,param_4,param_5);
    return iVar1;
  case 10:
    iVar1 = FUN_1800181c0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xb:
    iVar1 = FUN_180018280(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xc:
    iVar1 = FUN_180018340(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xd:
    iVar1 = FUN_1800183e0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xe:
    iVar1 = FUN_180018480(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0xf:
    iVar1 = FUN_180018540(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x10:
    iVar1 = FUN_180018600(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x11:
    iVar1 = FUN_1800186a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x12:
    iVar1 = FUN_180018740(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x13:
    iVar1 = FUN_180018800(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x14:
    iVar1 = FUN_1800188c0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x15:
    iVar1 = FUN_180018960(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x16:
    iVar1 = FUN_180018a00(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x17:
    iVar1 = FUN_180018ac0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x18:
    iVar1 = FUN_180018b80(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x19:
    iVar1 = FUN_180018c20(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1a:
    iVar1 = FUN_180018cc0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1b:
    iVar1 = FUN_180018d80(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1c:
    iVar1 = FUN_180018e40(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1d:
    iVar1 = FUN_180018ee0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1e:
    iVar1 = FUN_180018f80(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x1f:
    iVar1 = FUN_180019040(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x20:
    iVar1 = FUN_180019100(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x21:
    iVar1 = FUN_1800191a0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x22:
    iVar1 = FUN_180019240(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x23:
    iVar1 = FUN_180019300(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x24:
    iVar1 = FUN_1800193c0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x25:
    iVar1 = FUN_180019460(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x26:
    iVar1 = FUN_180019500(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x27:
    iVar1 = FUN_1800195c0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x28:
    iVar1 = FUN_180019660(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x29:
    iVar1 = FUN_180019700(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2a:
    iVar1 = FUN_1800197c0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2b:
    iVar1 = FUN_180019860(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2c:
    iVar1 = FUN_180019900(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2d:
    iVar1 = FUN_1800199c0(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2e:
    iVar1 = FUN_180019a80(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x2f:
    iVar1 = FUN_180019b40(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x30:
    iVar1 = FUN_180019c00(param_1,param_3,param_4,param_5);
    return iVar1;
  case 0x31:
    iVar1 = FUN_180019cc0(param_1,param_3,param_4,param_5);
  }
  return iVar1;
}



// ===== sub_17B00  FUN_180017b00  size=158 =====

int FUN_180017b00(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x61090180 + param_4;
}



// ===== sub_17BA0  FUN_180017ba0  size=159 =====

int FUN_180017ba0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x58fa22ec) / 0x43d17acd + 0xd8223fa) * 0x6e8d63fe - param_4;
}



// ===== sub_17C40  FUN_180017c40  size=184 =====

int FUN_180017c40(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x579c0c40 + 0x6b9b766cU) / 0x4dc80e6d) * 0x45c44b6f - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_17D00  FUN_180017d00  size=182 =====

int FUN_180017d00(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x2afa7000 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_17DC0  FUN_180017dc0  size=158 =====

int FUN_180017dc0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x4f687a00 + param_4;
}



// ===== sub_17E60  FUN_180017e60  size=159 =====

int FUN_180017e60(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x27151b11) / 0x27e53961 + 0x51162d6b) * 0x557f0dcc - param_4
  ;
}



// ===== sub_17F00  FUN_180017f00  size=184 =====

int FUN_180017f00(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x1f9a0a02 + 0x47cf2bc0U) / 0x5a7e2dc1) * 0x681e51ba - param_3
  ;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_17FC0  FUN_180017fc0  size=182 =====

int FUN_180017fc0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x639073c8 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18080  FUN_180018080  size=158 =====

int FUN_180018080(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x5d82c150 + param_4;
}



// ===== sub_18120  FUN_180018120  size=159 =====

int FUN_180018120(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x420377a6) / 0x45f03310 + 0xe03404a4) * 0x15c70b5f - param_4
  ;
}



// ===== sub_181C0  FUN_1800181c0  size=184 =====

int FUN_1800181c0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x7279f548 + 0x42754e9aU) / 0x277f4cb2) * 0x2da869b6 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18280  FUN_180018280  size=182 =====

int FUN_180018280(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x4ec05480 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18340  FUN_180018340  size=158 =====

int FUN_180018340(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x5cc54a3a + param_4;
}



// ===== sub_183E0  FUN_1800183e0  size=159 =====

int FUN_1800183e0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x1dd7337b) / 0x43985e21 + 0xfab5485b) * 0x24bb471a - param_4
  ;
}



// ===== sub_18480  FUN_180018480  size=184 =====

int FUN_180018480(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x65e45b10 + 0x23b5240U) / 0x19e775b8) * 0x75525694 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18540  FUN_180018540  size=182 =====

int FUN_180018540(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x5ea88970 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18600  FUN_180018600  size=158 =====

int FUN_180018600(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x3ffcad20 + param_4;
}



// ===== sub_186A0  FUN_1800186a0  size=159 =====

int FUN_1800186a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x25f77c41) / 0x18791adf + 0x33d52628) * 0x378670c4 - param_4
  ;
}



// ===== sub_18740  FUN_180018740  size=184 =====

int FUN_180018740(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x60432636 + 0x508223bcU) / 0x6f241b2e) * 0x58ff2287 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18800  FUN_180018800  size=182 =====

int FUN_180018800(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x40e9aa70 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_188C0  FUN_1800188c0  size=158 =====

int FUN_1800188c0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x68aad4bd + param_4;
}



// ===== sub_18960  FUN_180018960  size=159 =====

int FUN_180018960(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x479f2f12) / 0x6ca3141d + 0x5e2f3682) * 0x5da64a08 - param_4
  ;
}



// ===== sub_18A00  FUN_180018a00  size=184 =====

int FUN_180018a00(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x29a9207 + 0xfe0025dU) / 0x677833d2) * 0x2c081f47 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18AC0  FUN_180018ac0  size=182 =====

int FUN_180018ac0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x34db1384 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18B80  FUN_180018b80  size=158 =====

int FUN_180018b80(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x1816b840 + param_4;
}



// ===== sub_18C20  FUN_180018c20  size=159 =====

int FUN_180018c20(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x4c5d64e7) / 0x471a2fad + 0xf7bdd8c0) * 0x6b6e02f6 - param_4
  ;
}



// ===== sub_18CC0  FUN_180018cc0  size=184 =====

int FUN_180018cc0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x55a1e14c + 0x29f6834U) / 0x407a6748) * 0x49b77691 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18D80  FUN_180018d80  size=182 =====

int FUN_180018d80(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x2c428000 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_18E40  FUN_180018e40  size=158 =====

int FUN_180018e40(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * 0x5519f9e8 + param_4;
}



// ===== sub_18EE0  FUN_180018ee0  size=159 =====

int FUN_180018ee0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x4930f20) / 0xc550ee7 + 0x95dd0f17) * 0x34852680 - param_4;
}



// ===== sub_18F80  FUN_180018f80  size=184 =====

int FUN_180018f80(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x487a3ed3 + 0x613d0297U) / 0x7f954a98) * 0x33cc4aa6 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_19040  FUN_180019040  size=182 =====

int FUN_180019040(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x26913a86 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_19100  FUN_180019100  size=158 =====

int FUN_180019100(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x2e8eb040 + param_4;
}



// ===== sub_191A0  FUN_1800191a0  size=159 =====

int FUN_1800191a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x41f82400) / 0x4cbf1f28 + 0xd1465aa1) * 0x166516fe - param_4
  ;
}



// ===== sub_19240  FUN_180019240  size=184 =====

int FUN_180019240(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0x64928338 + 0x40ea3aa2U) / 0xc872cab) * 0xfc66c8 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_19300  FUN_180019300  size=182 =====

int FUN_180019300(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x3d3dea50 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_193C0  FUN_1800193c0  size=158 =====

int FUN_1800193c0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x58c51300 + param_4;
}



// ===== sub_19460  FUN_180019460  size=159 =====

int FUN_180019460(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x22175b2e) / 0x63393a50 + 0xb2161754) * 0x52dc1aaa - param_4
  ;
}



// ===== sub_19500  FUN_180019500  size=184 =====

int FUN_180019500(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x47941da + 0x4a0d4db1U) / 0x1be372d2) * 0x1b6d7fc0 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_195C0  FUN_1800195c0  size=158 =====

int FUN_1800195c0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x6a6ef100 + param_4;
}



// ===== sub_19660  FUN_180019660  size=159 =====

int FUN_180019660(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x66a95142) / 0x2bf27410 + 0xe0760a41) * 0x236a7621 - param_4
  ;
}



// ===== sub_19700  FUN_180019700  size=184 =====

int FUN_180019700(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * -0xc600121 + 0x6b896434U) / 0x4fc30c2e) * 0x3a8e7825 - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_197C0  FUN_1800197c0  size=158 =====

int FUN_1800197c0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return (param_2 + param_3) * -0x6ca95500 + param_4;
}



// ===== sub_19860  FUN_180019860  size=159 =====

int FUN_180019860(undefined8 param_1,int param_2,int param_3,int param_4)

{
  return ((uint)((param_2 + param_3) * 0x23e50582) / 0x7adc334b + 0xdab93188) * 0xa607e3c - param_4;
}



// ===== sub_19900  FUN_180019900  size=184 =====

int FUN_180019900(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (((param_2 + param_4) * 0x26b55380 + 0x3ee34f4cU) / 0x546f421b) * 0x54b553ad - param_3;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_199C0  FUN_1800199c0  size=182 =====

int FUN_1800199c0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x264fa800 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_19A80  FUN_180019a80  size=182 =====

int FUN_180019a80(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x5b0c0ec0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_19B40  FUN_180019b40  size=182 =====

int FUN_180019b40(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x323b4dc0 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_19C00  FUN_180019c00  size=182 =====

int FUN_180019c00(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * 0x5a70d480 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_19CC0  FUN_180019cc0  size=182 =====

int FUN_180019cc0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  
  local_14 = (param_2 + param_3) * -0x1219ba80 - param_4;
  if (local_14 == 0) {
    local_14 = 0;
  }
  return local_14;
}



// ===== sub_19D80  FUN_180019d80  size=10 =====

longlong FUN_180019d80(longlong param_1)

{
  *(undefined2 *)(param_1 + 2) = 0;
  return param_1;
}



// ===== sub_19DA0  __security_check_cookie  size=31 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __security_check_cookie
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2008 Release */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != DAT_1800340e8) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}



// ===== sub_19DC0  sprintf  size=153  [varargs] =====

/* Library Function - Single Match
    sprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  ulong *puVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  FILE local_38;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  if ((_Format == (char *)0x0) || (_Dest == (char *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    local_38._cnt = 0x7fffffff;
    local_38._flag = 0x42;
    local_38._ptr = _Dest;
    local_38._base = _Dest;
    iVar1 = _output_l(&local_38,_Format,(_locale_t)0x0,(va_list)&local_res18);
    local_38._cnt = local_38._cnt + -1;
    if (local_38._cnt < 0) {
      _flsbuf(0,&local_38);
    }
    else {
      *local_38._ptr = '\0';
    }
  }
  return iVar1;
}



// ===== sub_19E5C  _time64  size=93 =====

/* Library Function - Single Match
    _time64
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

__time64_t __cdecl _time64(__time64_t *_Time)

{
  ulonglong uVar1;
  _FILETIME local_res8 [4];
  
  GetSystemTimeAsFileTime(local_res8);
  uVar1 = ((longlong)local_res8[0] + 0xfe624e212ac18000U) / 10000000;
  if (0x793406fff < uVar1) {
    uVar1 = 0xffffffffffffffff;
  }
  if (_Time != (__time64_t *)0x0) {
    *_Time = uVar1;
  }
  return uVar1;
}



// ===== sub_19EBC  _fsopen  size=309 =====

/* Library Function - Single Match
    _fsopen
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl _fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  ulong *puVar1;
  FILE *_File;
  FILE *pFVar2;
  undefined1 auStackY_48 [32];
  
  if (_Filename == (char *)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    pFVar2 = (FILE *)0x0;
  }
  else if (_Mode == (char *)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    pFVar2 = (FILE *)0x0;
  }
  else if (*_Mode == '\0') {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    pFVar2 = (FILE *)0x0;
  }
  else {
    _File = _getstream();
    if (_File == (FILE *)0x0) {
      puVar1 = __doserrno();
      *puVar1 = 0x18;
      pFVar2 = (FILE *)0x0;
    }
    else if (*_Filename == '\0') {
      puVar1 = __doserrno();
      *puVar1 = 0x16;
      _local_unwind(auStackY_48,(PVOID)0x180019fb8);
      pFVar2 = (FILE *)0x0;
    }
    else {
      pFVar2 = _openfile(_Filename,_Mode,_ShFlag,_File);
      _unlock_file(_File);
    }
  }
  return pFVar2;
}



// ===== sub_19FF4  FUN_180019ff4  size=11 =====

void FUN_180019ff4(char *param_1,char *param_2)

{
  _fsopen(param_1,param_2,0x40);
  return;
}



// ===== sub_1A000  _fread_nolock_s  size=605 =====

/* Library Function - Single Match
    _fread_nolock_s
   
   Library: Visual Studio 2008 Release */

size_t __cdecl
_fread_nolock_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  int iVar1;
  ulong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint local_res8;
  undefined1 *local_res10;
  ulonglong local_res18;
  
  if (_ElementSize == 0) {
    return 0;
  }
  if (_Count == 0) {
    return 0;
  }
  if (_DstBuf == (void *)0x0) {
LAB_18001a044:
    puVar2 = __doserrno();
    *puVar2 = 0x16;
  }
  else {
    if ((_File == (FILE *)0x0) || (0xffffffffffffffff / _ElementSize < _Count)) {
      if (_DstSize != 0xffffffffffffffff) {
        FUN_18001e3f0(_DstBuf,0,_DstSize);
      }
      if ((_File == (FILE *)0x0) || (0xffffffffffffffff / _ElementSize < _Count))
      goto LAB_18001a044;
    }
    if ((_File->_flag & 0x10cU) == 0) {
      uVar4 = 0x1000;
    }
    else {
      uVar4 = (ulonglong)(uint)_File->_bufsiz;
    }
    local_res8 = (uint)uVar4;
    uVar3 = _ElementSize * _Count;
    local_res10 = _DstBuf;
    local_res18 = _DstSize;
    while( true ) {
      if (uVar3 == 0) {
        return _Count;
      }
      uVar6 = (uint)uVar3;
      if ((_File->_flag & 0x10cU) == 0) break;
      uVar5 = _File->_cnt;
      if (uVar5 == 0) break;
      if ((int)uVar5 < 0) {
LAB_18001a23b:
        _File->_flag = _File->_flag | 0x20;
LAB_18001a23f:
        return (_ElementSize * _Count - uVar3) / _ElementSize;
      }
      if (uVar3 < (ulonglong)(longlong)(int)uVar5) {
        uVar5 = uVar6;
      }
      if (local_res18 < uVar5) goto LAB_18001a212;
      memcpy_s(local_res10,local_res18,_File->_ptr,(ulonglong)uVar5);
      _File->_cnt = _File->_cnt - uVar5;
      uVar4 = (ulonglong)uVar5;
      _File->_ptr = _File->_ptr + uVar4;
LAB_18001a141:
      uVar3 = uVar3 - uVar4;
      local_res10 = local_res10 + uVar4;
      local_res18 = local_res18 - uVar4;
LAB_18001a1fd:
      uVar4 = (ulonglong)local_res8;
    }
    if (uVar3 < uVar4) {
      iVar1 = _filbuf(_File);
      if (iVar1 == -1) goto LAB_18001a23f;
      if (local_res18 != 0) {
        *local_res10 = (char)iVar1;
        local_res8 = _File->_bufsiz;
        uVar3 = uVar3 - 1;
        local_res10 = local_res10 + 1;
        local_res18 = local_res18 - 1;
        goto LAB_18001a1fd;
      }
    }
    else {
      if ((int)uVar4 == 0) {
        if (0x7fffffff < uVar3) {
          uVar6 = 0x7fffffff;
        }
      }
      else {
        if (uVar3 < 0x80000000) {
          iVar1 = (int)(uVar3 % uVar4);
        }
        else {
          uVar6 = 0x7fffffff;
          iVar1 = (int)(0x7fffffff % uVar4);
        }
        uVar6 = uVar6 - iVar1;
      }
      if (uVar6 <= local_res18) {
        iVar1 = _fileno(_File);
        uVar6 = _read(iVar1,local_res10,uVar6);
        if (uVar6 == 0) {
          _File->_flag = _File->_flag | 0x10;
          goto LAB_18001a23f;
        }
        if (uVar6 != 0xffffffff) {
          uVar4 = (ulonglong)uVar6;
          goto LAB_18001a141;
        }
        goto LAB_18001a23b;
      }
    }
LAB_18001a212:
    if (_DstSize != 0xffffffffffffffff) {
      FUN_18001e3f0(_DstBuf,0,_DstSize);
    }
    puVar2 = __doserrno();
    *puVar2 = 0x22;
  }
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return 0;
}



// ===== sub_1A260  fread_s  size=185 =====

/* Library Function - Single Match
    fread_s
   
   Library: Visual Studio 2008 Release */

size_t __cdecl fread_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  ulong *puVar1;
  size_t sVar2;
  
  if ((_ElementSize == 0) || (_Count == 0)) {
    sVar2 = 0;
  }
  else if (_File == (FILE *)0x0) {
    if (_DstSize != 0xffffffffffffffff) {
      FUN_18001e3f0(_DstBuf,0,_DstSize);
    }
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    sVar2 = 0;
  }
  else {
    _lock_file(_File);
    sVar2 = _fread_nolock_s(_DstBuf,_DstSize,_ElementSize,_Count,_File);
    _unlock_file(_File);
  }
  return sVar2;
}



// ===== sub_1A31C  fread  size=29 =====

/* Library Function - Single Match
    fread
   
   Library: Visual Studio 2008 Release */

size_t __cdecl fread(void *_DstBuf,size_t _ElementSize,size_t _Count,FILE *_File)

{
  size_t sVar1;
  
  sVar1 = fread_s(_DstBuf,0xffffffffffffffff,_ElementSize,_Count,_File);
  return sVar1;
}



// ===== sub_1A33C  _ftell_nolock  size=451 =====

/* Library Function - Single Match
    _ftell_nolock
   
   Library: Visual Studio 2008 Release */

long __cdecl _ftell_nolock(FILE *_File)

{
  uint _FileHandle;
  long _Offset;
  long lVar1;
  ulong *puVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return -1;
  }
  _FileHandle = _fileno(_File);
  if (_File->_cnt < 0) {
    _File->_cnt = 0;
  }
  _Offset = _lseek(_FileHandle,0,1);
  if (_Offset < 0) {
    return -1;
  }
  uVar7 = _File->_flag;
  if ((uVar7 & 0x108) == 0) {
    return _Offset - _File->_cnt;
  }
  iVar6 = *(int *)&_File->_ptr - *(int *)&_File->_base;
  lVar3 = (longlong)(int)_FileHandle >> 5;
  if ((uVar7 & 3) == 0) {
    if (-1 < (char)uVar7) {
      puVar2 = __doserrno();
      *puVar2 = 0x16;
      return -1;
    }
  }
  else if ((*(byte *)((&DAT_180092ee0)[lVar3] + 8 + (ulonglong)(_FileHandle & 0x1f) * 0x58) & 0x80)
           != 0) {
    for (pcVar4 = _File->_base; pcVar4 < _File->_ptr; pcVar4 = pcVar4 + 1) {
      if (*pcVar4 == '\n') {
        iVar6 = iVar6 + 1;
      }
    }
  }
  if (_Offset == 0) {
    return iVar6;
  }
  if ((uVar7 & 1) == 0) goto LAB_18001a4dc;
  if (_File->_cnt == 0) {
    iVar6 = 0;
    goto LAB_18001a4dc;
  }
  uVar7 = (*(int *)&_File->_ptr - *(int *)&_File->_base) + _File->_cnt;
  lVar8 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
  if ((*(byte *)(lVar8 + 8 + (&DAT_180092ee0)[lVar3]) & 0x80) != 0) {
    lVar1 = _lseek(_FileHandle,0,2);
    if (lVar1 == _Offset) {
      pcVar4 = _File->_base;
      pcVar5 = pcVar4 + uVar7;
      for (; pcVar4 < pcVar5; pcVar4 = pcVar4 + 1) {
        if (*pcVar4 == '\n') {
          uVar7 = uVar7 + 1;
        }
      }
      if (((uint)_File->_flag >> 0xd & 1) != 0) {
LAB_18001a4d8:
        uVar7 = uVar7 + 1;
      }
    }
    else {
      lVar1 = _lseek(_FileHandle,_Offset,0);
      if (lVar1 < 0) {
        return -1;
      }
      if (((0x200 < uVar7) || ((_File->_flag & 8) == 0)) ||
         (uVar7 = 0x200, ((uint)_File->_flag >> 10 & 1) != 0)) {
        uVar7 = _File->_bufsiz;
      }
      if ((*(byte *)(lVar8 + 8 + (&DAT_180092ee0)[lVar3]) & 4) != 0) goto LAB_18001a4d8;
    }
  }
  _Offset = _Offset - uVar7;
LAB_18001a4dc:
  return iVar6 + _Offset;
}



// ===== sub_1A500  ftell  size=104 =====

/* Library Function - Single Match
    ftell
   
   Library: Visual Studio 2008 Release */

long __cdecl ftell(FILE *_File)

{
  long lVar1;
  ulong *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    lVar1 = -1;
  }
  else {
    _lock_file(_File);
    lVar1 = _ftell_nolock(_File);
    _unlock_file(_File);
  }
  return lVar1;
}



// ===== sub_1A568  _fseek_nolock  size=178 =====

/* Library Function - Single Match
    _fseek_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _fseek_nolock(FILE *_File,long _Offset,int _Origin)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong *puVar4;
  
  if ((_File->_flag & 0x83U) == 0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    iVar3 = -1;
  }
  else {
    _File->_flag = _File->_flag & 0xffffffef;
    if (_Origin == 1) {
      lVar2 = _ftell_nolock(_File);
      _Origin = 0;
      _Offset = _Offset + lVar2;
    }
    _flush(_File);
    uVar1 = _File->_flag;
    if ((char)uVar1 < '\0') {
      _File->_flag = uVar1 & 0xfffffffc;
    }
    else if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 >> 10 & 1) == 0)) {
      _File->_bufsiz = 0x200;
    }
    iVar3 = _fileno(_File);
    lVar2 = _lseek(iVar3,_Offset,_Origin);
    iVar3 = (lVar2 != -1) - 1;
  }
  return iVar3;
}



// ===== sub_1A61C  fseek  size=175 =====

/* Library Function - Single Match
    fseek
   
   Library: Visual Studio 2008 Release */

int __cdecl fseek(FILE *_File,long _Offset,int _Origin)

{
  int iVar1;
  ulong *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else if (((_Origin == 0) || (_Origin == 1)) || (_Origin == 2)) {
    _lock_file(_File);
    iVar1 = _fseek_nolock(_File,_Offset,_Origin);
    _unlock_file(_File);
  }
  else {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  return iVar1;
}



// ===== sub_1A6CC  _fclose_nolock  size=137 =====

/* Library Function - Single Match
    _fclose_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _fclose_nolock(FILE *_File)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  
  iVar1 = -1;
  if (_File == (FILE *)0x0) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    if ((_File->_flag & 0x83) != 0) {
      iVar1 = _flush(_File);
      _freebuf(_File);
      iVar2 = _fileno(_File);
      iVar2 = _close(iVar2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
    _File->_flag = 0;
  }
  return iVar1;
}



// ===== sub_1A758  fclose  size=118 =====

/* Library Function - Single Match
    fclose
   
   Library: Visual Studio 2008 Release */

int __cdecl fclose(FILE *_File)

{
  int iVar1;
  ulong *puVar2;
  
  iVar1 = -1;
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else if ((_File->_flag & 0x40) == 0) {
    _lock_file(_File);
    iVar1 = _fclose_nolock(_File);
    _unlock_file(_File);
  }
  else {
    _File->_flag = 0;
  }
  return iVar1;
}



// ===== sub_1A7D0  FUN_18001a7d0  size=36 =====

void FUN_18001a7d0(wchar_t *param_1,size_t param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  FID_conflict__vswprintf_c_l(param_1,param_2,param_3,(_locale_t)0x0,(va_list)&local_res20);
  return;
}



// ===== sub_1A7F4  FUN_18001a7f4  size=2031 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18001a7f4(wchar_t *param_1,wchar_t *param_2,int param_3)

{
  wchar_t wVar1;
  int iVar2;
  errno_t eVar3;
  DWORD DVar4;
  BOOL BVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  HANDLE hFile;
  undefined **ppuVar9;
  wchar_t *pwVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 auStackY_6d8 [32];
  DWORD local_6a8 [4];
  wchar_t local_698 [495];
  wchar_t awStack_2ba [49];
  WCHAR local_258 [260];
  undefined2 local_50;
  ulonglong local_48;
  
  local_48 = DAT_1800340e8 ^ (ulonglong)auStackY_6d8;
  iVar2 = _set_error_mode(3);
  if ((iVar2 == 1) || ((iVar2 = _set_error_mode(3), iVar2 == 0 && (DAT_180037900 == 1)))) {
    hFile = GetStdHandle(0xfffffff4);
    if ((hFile != (HANDLE)0xffffffffffffffff) &&
       (((hFile != (HANDLE)0x0 &&
         (iVar2 = FUN_18001a7d0(local_698,0x21c,u_Assertion_failed___s__file__s__l_180034000,param_1
                               ), -1 < iVar2)) && (DVar4 = GetFileType(hFile), DVar4 == 2)))) {
      lVar6 = FUN_18001fcb8(local_698);
      BVar5 = WriteConsoleW(hFile,local_698,(DWORD)lVar6,local_6a8,(LPVOID)0x0);
      if (BVar5 != 0) {
        FUN_18001f064();
      }
    }
    ppuVar9 = FUN_18001d1e8();
    if (((ulonglong)ppuVar9[0xf] & 0x10c) == 0) {
      ppuVar9 = FUN_18001d1e8();
      setvbuf((FILE *)(ppuVar9 + 0xc),(char *)0x0,4,0);
    }
    ppuVar9 = FUN_18001d1e8();
    fwprintf((FILE *)(ppuVar9 + 0xc),u_Assertion_failed___s__file__s__l_180034000,(char *)param_1,
             (char *)param_2,param_3);
    ppuVar9 = FUN_18001d1e8();
    fflush((FILE *)(ppuVar9 + 0xc));
  }
  else {
    eVar3 = wcscpy_s(local_698,0x21c,L"Assertion failed!");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034060);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,L"Program: ");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    local_50 = 0;
    DVar4 = GetModuleFileNameW((HMODULE)0x0,local_258,0x104);
    if ((DVar4 == 0) && (eVar3 = wcscpy_s(local_258,0x105,L"<program name unknown>"), eVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    pwVar10 = local_258;
    lVar6 = FUN_18001fcb8(local_258);
    if (0x3c < lVar6 + 0xbU) {
      lVar6 = FUN_18001fcb8(local_258);
      pwVar10 = awStack_2ba + lVar6;
      eVar3 = wcsncpy_s(pwVar10,0x105 - ((longlong)pwVar10 - (longlong)local_258 >> 1),
                        (wchar_t *)PTR_DAT_180034050,3);
      if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    eVar3 = wcscat_s(local_698,0x21c,pwVar10);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034058);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,L"File: ");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    lVar6 = FUN_18001fcb8(param_2);
    if (0x3c < lVar6 + 8U) {
      uVar7 = FUN_18001fcb8(param_2);
      uVar11 = 1;
      wVar1 = param_2[uVar7 - 1];
      if (wVar1 != L'\\') {
        pwVar10 = param_2 + (uVar7 - 1);
        do {
          if ((wVar1 == L'/') || (uVar7 <= uVar11)) break;
          pwVar10 = pwVar10 + -1;
          uVar11 = uVar11 + 1;
          wVar1 = *pwVar10;
        } while (wVar1 != L'\\');
      }
      uVar12 = uVar7 - uVar11;
      if ((uVar12 < 0x24) || (0x10 < uVar11)) {
        if (uVar12 < 0x23) {
          eVar3 = wcsncat_s(local_698,0x21c,param_2,0x31 - (uVar11 >> 1));
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034050);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          param_2 = param_2 + (uVar7 - (uVar11 >> 1));
        }
        else {
          eVar3 = wcsncat_s(local_698,0x21c,param_2,0x20);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034050);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          eVar3 = wcsncat_s(local_698,0x21c,param_2 + uVar12,7);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034050);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          param_2 = param_2 + (uVar7 - 7);
        }
      }
      else {
        eVar3 = wcsncat_s(local_698,0x21c,param_2,0x31 - uVar11);
        if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034050);
        if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        param_2 = param_2 + uVar12;
      }
    }
    eVar3 = wcscat_s(local_698,0x21c,param_2);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034058);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,L"Line: ");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    lVar6 = FUN_18001fcb8(local_698);
    lVar8 = FUN_18001fcb8(local_698);
    eVar3 = _itow_s(param_3,local_698 + lVar8,0x21c - lVar6,10);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034060);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,L"Expression: ");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    lVar6 = FUN_18001fcb8(param_1);
    lVar8 = FUN_18001fcb8(local_698);
    if ((ulonglong)(lVar6 + 0xb0 + lVar8) < 0x21d) {
    }
    else {
      lVar6 = FUN_18001fcb8(local_698);
      eVar3 = wcsncat_s(local_698,0x21c,param_1,0x169 - lVar6);
      if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      param_1 = (wchar_t *)PTR_DAT_180034050;
    }
    eVar3 = wcscat_s(local_698,0x21c,param_1);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034060);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,
                     L"For information on how your program can cause an assertion\nfailure, see the Visual C++ documentation on asserts"
                    );
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,(wchar_t *)PTR_DAT_180034060);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = wcscat_s(local_698,0x21c,L"(Press Retry to debug the application - JIT must be enabled)"
                    );
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar2 = FID_conflict___crtMessageBoxA
                      ((LPCSTR)local_698,(LPCSTR)L"Microsoft Visual C++ Runtime Library",0x12012);
    if (iVar2 == 3) {
      FUN_18001f51c(0x16);
                    /* WARNING: Subroutine does not return */
      FUN_18001f46c(3);
    }
    if (iVar2 == 4) {
      DebugBreak();
      return;
    }
    if (iVar2 == 5) {
      return;
    }
  }
  FUN_18001f064();
  return;
}



// ===== sub_1AFE4  __onexitinit  size=66 =====

/* Library Function - Single Match
    __onexitinit
   
   Library: Visual Studio 2008 Release */

undefined4 __onexitinit(void)

{
  undefined4 uVar1;
  undefined8 *Ptr;
  
  Ptr = _calloc_crt(0x20,8);
  DAT_180092ea0 = EncodePointer(Ptr);
  DAT_180092ea8 = DAT_180092ea0;
  if (Ptr == (undefined8 *)0x0) {
    uVar1 = 0x18;
  }
  else {
    *Ptr = 0;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== sub_1B028  _onexit  size=261 =====

/* Library Function - Single Match
    _onexit
   
   Library: Visual Studio 2008 Release */

_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  ulonglong uVar1;
  undefined8 *_Memory;
  undefined8 *puVar2;
  size_t sVar3;
  PVOID pvVar4;
  size_t sVar5;
  _onexit_t p_Var6;
  
  FUN_18001f1a8();
  _Memory = DecodePointer(DAT_180092ea8);
  puVar2 = DecodePointer(DAT_180092ea0);
  if (_Memory <= puVar2) {
    uVar1 = ((longlong)puVar2 - (longlong)_Memory) + 8;
    if (7 < uVar1) {
      sVar3 = _msize(_Memory);
      if (sVar3 < uVar1) {
        sVar5 = 0x1000;
        if (sVar3 < 0x1000) {
          sVar5 = sVar3;
        }
        if ((sVar5 + sVar3 < sVar3) ||
           (pvVar4 = _realloc_crt(_Memory,sVar5 + sVar3), pvVar4 == (void *)0x0)) {
          p_Var6 = (_onexit_t)0x0;
          if ((sVar3 + 0x20 < sVar3) ||
             (pvVar4 = _realloc_crt(_Memory,sVar3 + 0x20), pvVar4 == (void *)0x0))
          goto LAB_18001b10b;
        }
        puVar2 = (undefined8 *)((longlong)pvVar4 + ((longlong)puVar2 - (longlong)_Memory >> 3) * 8);
        DAT_180092ea8 = EncodePointer(pvVar4);
      }
      pvVar4 = EncodePointer(_Func);
      *puVar2 = pvVar4;
      DAT_180092ea0 = EncodePointer(puVar2 + 1);
      p_Var6 = _Func;
      goto LAB_18001b10b;
    }
  }
  p_Var6 = (_onexit_t)0x0;
LAB_18001b10b:
  FUN_18001f1b4();
  return p_Var6;
}



// ===== sub_1B130  atexit  size=23 =====

/* Library Function - Single Match
    atexit
   
   Library: Visual Studio 2008 Release */

int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// ===== sub_1B150  FUN_18001b150  size=57 =====

type_info * FUN_18001b150(type_info *param_1,uint param_2)

{
  *(undefined ***)param_1 = type_info::vftable;
  type_info::_Type_info_dtor(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



// ===== sub_1B18C  operator==  size=32 =====

/* Library Function - Single Match
    public: bool __cdecl type_info::operator==(class type_info const & __ptr64)const __ptr64
   
   Library: Visual Studio 2008 Release */

bool __thiscall type_info::operator==(type_info *this,type_info *param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x11),(char *)(this + 0x11));
  return iVar1 == 0;
}



// ===== sub_1B1AC  FUN_18001b1ac  size=11 =====

void FUN_18001b1ac(char *param_1)

{
  strtol(param_1,(char **)0x0,10);
  return;
}



// ===== sub_1B1B8  fgets  size=480 =====

/* Library Function - Single Match
    fgets
   
   Library: Visual Studio 2008 Release */

char * __cdecl fgets(char *_Buf,int _MaxCount,FILE *_File)

{
  int *piVar1;
  uint uVar2;
  ulong *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *pcVar6;
  char *pcVar7;
  
  if ((_Buf == (char *)0x0) && (_MaxCount != 0)) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return (char *)0x0;
  }
  if (_MaxCount < 0) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return (char *)0x0;
  }
  if (_File == (FILE *)0x0) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return (char *)0x0;
  }
  if (_MaxCount == 0) {
    return (char *)0x0;
  }
  _lock_file(_File);
  pcVar6 = _Buf;
  if ((_File->_flag & 0x40) == 0) {
    uVar2 = _fileno(_File);
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      puVar5 = &DAT_180034740;
    }
    else {
      puVar5 = (undefined *)
               ((ulonglong)(uVar2 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)(int)uVar2 >> 5]);
    }
    puVar4 = &DAT_180034740;
    if ((puVar5[0x38] & 0x7f) == 0) {
      if ((uVar2 != 0xffffffff) && (uVar2 != 0xfffffffe)) {
        puVar4 = (undefined *)
                 ((ulonglong)(uVar2 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)(int)uVar2 >> 5]);
      }
      if ((puVar4[0x38] & 0x80) == 0) goto LAB_18001b326;
    }
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    pcVar6 = (char *)0x0;
  }
LAB_18001b326:
  pcVar7 = _Buf;
  if (pcVar6 != (char *)0x0) {
    do {
      _MaxCount = _MaxCount + -1;
      if (_MaxCount == 0) break;
      piVar1 = &_File->_cnt;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar2 = _filbuf(_File);
      }
      else {
        uVar2 = (uint)(byte)*_File->_ptr;
        _File->_ptr = _File->_ptr + 1;
      }
      if (uVar2 == 0xffffffff) {
        if (pcVar7 == _Buf) {
          pcVar6 = (char *)0x0;
          goto LAB_18001b381;
        }
        break;
      }
      *pcVar7 = (char)uVar2;
      pcVar7 = pcVar7 + 1;
    } while ((char)uVar2 != '\n');
    *pcVar7 = '\0';
  }
LAB_18001b381:
  _unlock_file(_File);
  return pcVar6;
}



// ===== sub_1B398  printf  size=187  [varargs] =====

/* Library Function - Single Match
    printf
   
   Library: Visual Studio 2008 Release */

int __cdecl printf(char *_Format,...)

{
  int _Flag;
  int iVar1;
  ulong *puVar2;
  undefined **ppuVar3;
  undefined8 in_RDX;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = in_RDX;
  local_res18 = in_R8;
  local_res20 = in_R9;
  if (_Format == (char *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    ppuVar3 = FUN_18001d1e8();
    _lock_file2(1,ppuVar3 + 6);
    ppuVar3 = FUN_18001d1e8();
    _Flag = _stbuf((FILE *)(ppuVar3 + 6));
    ppuVar3 = FUN_18001d1e8();
    iVar1 = _output_l((FILE *)(ppuVar3 + 6),_Format,(_locale_t)0x0,(va_list)&local_res10);
    ppuVar3 = FUN_18001d1e8();
    _ftbuf(_Flag,(FILE *)(ppuVar3 + 6));
    ppuVar3 = FUN_18001d1e8();
    _unlock_file2(1,ppuVar3 + 6);
  }
  return iVar1;
}



// ===== sub_1B454  _get_printf_count_output  size=24 =====

/* Library Function - Single Match
    _get_printf_count_output
   
   Library: Visual Studio 2008 Release */

int __cdecl _get_printf_count_output(void)

{
  return (int)(DAT_1800378c0 == (DAT_1800340e8 | 1));
}



// ===== sub_1B46C  _purecall  size=54 =====

/* Library Function - Single Match
    _purecall
   
   Library: Visual Studio 2008 Release */

void _purecall(void)

{
  code *pcVar1;
  
  pcVar1 = DecodePointer(DAT_180038280);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  _NMSG_WRITE(0x19);
  _set_abort_behavior(0,1);
  FUN_18001f064();
  return;
}



// ===== sub_1B4A4  _fwrite_nolock  size=410 =====

/* Library Function - Single Match
    _fwrite_nolock
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _fwrite_nolock(void *_DstBuf,size_t _Size,size_t _Count,FILE *_File)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  uint uVar4;
  uint _MaxCharCount;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  if ((_Size != 0) && (_Count != 0)) {
    if ((_File != (FILE *)0x0) &&
       ((_DstBuf != (void *)0x0 && (_Count <= 0xffffffffffffffff / _Size)))) {
      uVar7 = _Size * _Count;
      uVar6 = uVar7;
      if ((_File->_flag & 0x10cU) == 0) {
        uVar8 = 0x1000;
      }
      else {
        uVar8 = _File->_bufsiz;
      }
LAB_18001b550:
      do {
        if (uVar6 == 0) {
          return _Count;
        }
        uVar1 = _File->_flag & 0x108;
        _MaxCharCount = (uint)uVar6;
        if (uVar1 != 0) {
          uVar4 = _File->_cnt;
          if (uVar4 != 0) {
            if ((int)uVar4 < 0) goto LAB_18001b5f4;
            if (uVar6 < uVar4) {
              uVar4 = _MaxCharCount;
            }
            uVar5 = (ulonglong)uVar4;
            memcpy(_File->_ptr,_DstBuf,(ulonglong)uVar4);
            _File->_ptr = _File->_ptr + uVar5;
            _File->_cnt = _File->_cnt - uVar4;
            uVar6 = uVar6 - uVar5;
            _DstBuf = (void *)((longlong)_DstBuf + uVar5);
            goto LAB_18001b550;
          }
        }
        if (uVar6 < uVar8) {
          iVar2 = _flsbuf((int)*(char *)_DstBuf,_File);
          if (iVar2 == -1) goto LAB_18001b5f8;
          _DstBuf = (void *)((longlong)_DstBuf + 1);
          uVar6 = uVar6 - 1;
          uVar8 = 1;
          if (0 < _File->_bufsiz) {
            uVar8 = _File->_bufsiz;
          }
        }
        else {
          if ((uVar1 != 0) && (iVar2 = _flush(_File), iVar2 != 0)) goto LAB_18001b5f8;
          if (uVar8 != 0) {
            _MaxCharCount = _MaxCharCount - (int)(uVar6 % (ulonglong)uVar8);
          }
          iVar2 = _fileno(_File);
          uVar1 = _write(iVar2,_DstBuf,_MaxCharCount);
          if (uVar1 == 0xffffffff) goto LAB_18001b5f4;
          uVar4 = uVar1;
          if (_MaxCharCount < uVar1) {
            uVar4 = _MaxCharCount;
          }
          uVar6 = uVar6 - uVar4;
          _DstBuf = (void *)((longlong)_DstBuf + (ulonglong)uVar4);
          if (uVar1 < _MaxCharCount) {
LAB_18001b5f4:
            _File->_flag = _File->_flag | 0x20;
LAB_18001b5f8:
            return (uVar7 - uVar6) / _Size;
          }
        }
      } while( true );
    }
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return 0;
}



// ===== sub_1B640  fwrite  size=161 =====

/* Library Function - Single Match
    fwrite
   
   Library: Visual Studio 2008 Release */

size_t __cdecl fwrite(void *_Str,size_t _Size,size_t _Count,FILE *_File)

{
  ulong *puVar1;
  size_t sVar2;
  
  if ((_Size == 0) || (_Count == 0)) {
    sVar2 = 0;
  }
  else if (_File == (FILE *)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    sVar2 = 0;
  }
  else {
    _lock_file(_File);
    sVar2 = _fwrite_nolock(_Str,_Size,_Count,_File);
    _unlock_file(_File);
  }
  return sVar2;
}



// ===== sub_1B700  strncmp  size=181 =====

/* Library Function - Single Match
    strncmp
   
   Library: Visual Studio 2008 Release */

int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  bool bVar6;
  
  if (_MaxCount != 0) {
    lVar5 = (longlong)_Str2 - (longlong)_Str1;
    do {
      if (((ulonglong)_Str1 & 7) == 0) {
        while (((short)_Str1 + (short)lVar5 & 0xfffU) < 0xff9) {
          uVar3 = *(ulonglong *)_Str1;
          uVar4 = *(ulonglong *)((longlong)_Str1 + lVar5);
          if (uVar3 != uVar4) break;
          _Str1 = (char *)((longlong)_Str1 + 8);
          bVar6 = _MaxCount < 8;
          _MaxCount = _MaxCount - 8;
          if (bVar6 || _MaxCount == 0) {
            return 0;
          }
          if ((((uVar3 ^ 0xffffffffffffffff ^ uVar4 + 0x7efefefefefefeff) & 0x8101010101010100) != 0
              ) && ((((((char)uVar4 == '\0' || ((char)(uVar4 >> 8) == '\0')) ||
                      ((char)(uVar4 >> 0x10) == '\0')) ||
                     (((char)(uVar4 >> 0x18) == '\0' || ((char)(uVar4 >> 0x20) == '\0')))) ||
                    (((char)(uVar4 >> 0x28) == '\0' ||
                     (((char)(uVar4 >> 0x30) == '\0' || ((char)(uVar4 >> 0x38) == '\0')))))))) {
            return 0;
          }
        }
      }
      bVar1 = (byte)*(ulonglong *)_Str1;
      bVar2 = *(byte *)((longlong)_Str1 + lVar5);
      _Str1 = (char *)((longlong)_Str1 + 1);
      if (bVar1 != bVar2) {
        return (uint)(bVar1 >= bVar2) - (uint)(bVar1 < bVar2);
      }
      _MaxCount = _MaxCount - 1;
    } while ((_MaxCount != 0) && (bVar1 != 0));
  }
  return 0;
}



// ===== sub_1B7C1  FUN_18001b7c1  size=24 =====

char * FUN_18001b7c1(char *param_1,char param_2)

{
  while( true ) {
    if (*param_1 == '\0') {
      if (param_2 == '\0') {
        return param_1;
      }
      return (char *)0x0;
    }
    if (*param_1 == param_2) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}



// ===== sub_1B7D4  strrchr  size=38 =====

/* Library Function - Single Match
    strrchr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

char * __cdecl strrchr(char *_Str,int _Ch)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = _Str;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  do {
    pcVar2 = pcVar2 + -1;
    if (pcVar2 == _Str) break;
  } while (*pcVar2 != (char)_Ch);
  pcVar3 = (char *)0x0;
  if (*pcVar2 == (char)_Ch) {
    pcVar3 = pcVar2;
  }
  return pcVar3;
}



// ===== sub_1B80C  FUN_18001b80c  size=57 =====

exception * FUN_18001b80c(exception *param_1,uint param_2)

{
  *(undefined ***)param_1 = std::bad_alloc::vftable;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



// ===== sub_1B848  FUN_18001b848  size=33 =====

exception * FUN_18001b848(exception *param_1,exception *param_2)

{
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::bad_alloc::vftable;
  return param_1;
}



// ===== sub_1B86C  operator_new  size=152 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void * __ptr64 __cdecl operator new(unsigned __int64)
   
   Library: Visual Studio 2008 Release */

void * __cdecl operator_new(__uint64 param_1)

{
  int iVar1;
  void *pvVar2;
  undefined **local_28 [4];
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if ((DAT_1800378e0 & 1) == 0) {
    DAT_1800378e0 = DAT_1800378e0 | 1;
    std::exception::exception((exception *)&DAT_1800378c8,&PTR_s_bad_allocation_180034090,1);
    _DAT_1800378c8 = std::bad_alloc::vftable;
    atexit(FUN_18002a63c);
  }
  std::exception::exception((exception *)local_28,(exception *)&DAT_1800378c8);
  local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_28,(ThrowInfo *)&DAT_180032b18);
}



// ===== sub_1B908  _vsprintf_l  size=128 =====

/* Library Function - Single Match
    _vsprintf_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _vsprintf_l(char *_DstBuf,char *_Format,_locale_t param_3,va_list _ArgList)

{
  int iVar1;
  ulong *puVar2;
  FILE local_38;
  
  if ((_Format == (char *)0x0) || (_DstBuf == (char *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    local_38._cnt = 0x7fffffff;
    local_38._flag = 0x42;
    local_38._ptr = _DstBuf;
    local_38._base = _DstBuf;
    iVar1 = _output_l(&local_38,_Format,param_3,_ArgList);
    local_38._cnt = local_38._cnt + -1;
    if (local_38._cnt < 0) {
      _flsbuf(0,&local_38);
    }
    else {
      *local_38._ptr = '\0';
    }
  }
  return iVar1;
}



// ===== sub_1B988  FUN_18001b988  size=11 =====

void FUN_18001b988(char *param_1,char *param_2,va_list param_3)

{
  _vsprintf_l(param_1,param_2,(_locale_t)0x0,param_3);
  return;
}



// ===== sub_1B994  _flush  size=121 =====

/* Library Function - Single Match
    _flush
   
   Library: Visual Studio 2008 Release */

int __cdecl _flush(FILE *_File)

{
  int _FileHandle;
  uint uVar1;
  int iVar2;
  uint _MaxCharCount;
  
  iVar2 = 0;
  if (((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) &&
     (_MaxCharCount = *(int *)&_File->_ptr - *(int *)&_File->_base, 0 < (int)_MaxCharCount)) {
    _FileHandle = _fileno(_File);
    uVar1 = _write(_FileHandle,_File->_base,_MaxCharCount);
    if (uVar1 == _MaxCharCount) {
      if ((char)_File->_flag < '\0') {
        _File->_flag = _File->_flag & 0xfffffffd;
      }
    }
    else {
      _File->_flag = _File->_flag | 0x20;
      iVar2 = -1;
    }
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return iVar2;
}



// ===== sub_1BA10  _fflush_nolock  size=71 =====

/* Library Function - Single Match
    _fflush_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    iVar1 = _flush(_File);
    if (iVar1 == 0) {
      if (((uint)_File->_flag >> 0xe & 1) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = _fileno(_File);
        iVar1 = _commit(iVar1);
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



// ===== sub_1BA58  flsall  size=244 =====

/* Library Function - Single Match
    flsall
   
   Library: Visual Studio 2008 Release */

int flsall(int param_1)

{
  void *_File;
  FILE *_File_00;
  int iVar1;
  int iVar2;
  int _Index;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  iVar2 = 0;
  _lock(1);
  for (_Index = 0; _Index < DAT_180094100; _Index = _Index + 1) {
    lVar4 = (longlong)_Index;
    if ((*(longlong *)(DAT_1800930e0 + lVar4 * 8) != 0) &&
       (_File = *(void **)(DAT_1800930e0 + lVar4 * 8),
       (*(byte *)((longlong)_File + 0x18) & 0x83) != 0)) {
      _lock_file2(_Index,_File);
      _File_00 = *(FILE **)(DAT_1800930e0 + lVar4 * 8);
      if ((_File_00->_flag & 0x83) != 0) {
        if (param_1 == 1) {
          iVar1 = _fflush_nolock(_File_00);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if (((param_1 == 0) && ((_File_00->_flag & 2) != 0)) &&
                (iVar1 = _fflush_nolock(_File_00), iVar1 == -1)) {
          iVar2 = -1;
        }
      }
      _unlock_file2(_Index,*(void **)(DAT_1800930e0 + lVar4 * 8));
    }
  }
  FUN_180021c18(1);
  if (param_1 == 1) {
    iVar2 = iVar3;
  }
  return iVar2;
}



// ===== sub_1BB4C  fflush  size=67 =====

/* Library Function - Single Match
    fflush
   
   Library: Visual Studio 2008 Release */

int __cdecl fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    _lock_file(_File);
    iVar1 = _fflush_nolock(_File);
    _unlock_file(_File);
  }
  return iVar1;
}



// ===== sub_1BB90  FUN_18001bb90  size=10 =====

void FUN_18001bb90(void)

{
  flsall(1);
  return;
}



// ===== sub_1BB9C  _CRT_INIT  size=316 =====

/* Library Function - Single Match
    _CRT_INIT
   
   Library: Visual Studio 2008 Release */

undefined8 _CRT_INIT(undefined8 param_1,int param_2,longlong param_3)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  _ptiddata _Ptd;
  
  if (param_2 == 1) {
    iVar1 = _heap_init();
    if (iVar1 != 0) {
      iVar1 = _mtinit();
      if (iVar1 != 0) {
        _RTC_Initialize();
        DAT_180094108 = GetCommandLineA();
        DAT_1800378f0 = __crtGetEnvironmentStringsA();
        iVar1 = _ioinit();
        if (-1 < iVar1) {
          iVar1 = _setargv();
          if (((-1 < iVar1) && (iVar1 = _setenvp(), -1 < iVar1)) && (iVar1 = _cinit(0), iVar1 == 0))
          {
            DAT_1800378e8 = DAT_1800378e8 + 1;
            return 1;
          }
          _ioterm();
        }
        _mtterm();
      }
      _heap_term();
    }
  }
  else if (param_2 == 0) {
    if (0 < DAT_1800378e8) {
      DAT_1800378e8 = DAT_1800378e8 + -1;
      if (DAT_180037edc == 0) {
        _cexit();
      }
      if (param_3 == 0) {
        _ioterm();
        _mtterm();
        _heap_term();
      }
      return 1;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        _freeptd((_ptiddata)0x0);
        return 1;
      }
      return 1;
    }
    FUN_18001fe60();
    _Ptd = _calloc_crt(1,0x2c8);
    if (_Ptd != (_ptiddata)0x0) {
      BVar2 = FlsSetValue(DAT_1800347a8,_Ptd);
      if (BVar2 != 0) {
        _initptd(_Ptd,(pthreadlocinfo)0x0);
        DVar3 = GetCurrentThreadId();
        _Ptd->_thandle = 0xffffffffffffffff;
        _Ptd->_tid = DVar3;
        return 1;
      }
      free(_Ptd);
    }
  }
  return 0;
}



// ===== sub_1BCD8  __DllMainCRTStartup  size=278 =====

/* WARNING: Removing unreachable block (ram,0x00018001bd89) */
/* WARNING: Removing unreachable block (ram,0x00018001bd23) */
/* WARNING: Removing unreachable block (ram,0x00018001bdc4) */
/* Library Function - Single Match
    __DllMainCRTStartup
   
   Library: Visual Studio 2008 Release */

ulonglong __DllMainCRTStartup(undefined8 param_1,int param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if ((param_2 == 0) && (DAT_1800378e8 == 0)) {
    uVar1 = 0;
  }
  else if (((param_2 != 1) && (param_2 != 2)) ||
          (uVar1 = _CRT_INIT(param_1,param_2,param_3), (int)uVar1 != 0)) {
    uVar2 = FUN_1800225d8();
    uVar1 = uVar2 & 0xffffffff;
    if ((param_2 == 1) && ((uint)uVar2 == 0)) {
      FUN_1800225d8();
      _CRT_INIT(param_1,0,param_3);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      uVar3 = _CRT_INIT(param_1,param_2,param_3);
      uVar1 = (ulonglong)(-(uint)((int)uVar3 != 0) & (uint)uVar2);
    }
  }
  return uVar1;
}



// ===== sub_1BDF0  entry  size=61 =====

void entry(undefined8 param_1,int param_2,longlong param_3)

{
  if (param_2 == 1) {
    __security_init_cookie();
  }
  __DllMainCRTStartup(param_1,param_2,param_3);
  return;
}



// ===== sub_1BE30  __report_gsfailure  size=330 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __report_gsfailure
   
   Libraries: Visual Studio 2008 Debug, Visual Studio 2008 Release */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  HANDLE hProcess;
  DWORD64 unaff_retaddr;
  uintptr_t local_res8 [4];
  PVOID local_48;
  ulonglong local_40;
  PRUNTIME_FUNCTION local_38;
  DWORD64 local_30;
  DWORD64 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res8[0] = _StackCookie;
  RtlCaptureContext(&DAT_1800379b0);
  local_30 = DAT_180037aa8;
  local_38 = RtlLookupFunctionEntry(DAT_180037aa8,&local_28,(PUNWIND_HISTORY_TABLE)0x0);
  if (local_38 == (PRUNTIME_FUNCTION)0x0) {
    _DAT_180037a48 = local_res8;
    DAT_180037aa8 = unaff_retaddr;
  }
  else {
    RtlVirtualUnwind(0,local_28,local_30,local_38,(PCONTEXT)&DAT_1800379b0,&local_48,&local_40,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  _DAT_180037920 = DAT_180037aa8;
  _DAT_180037a30 = local_res8[0];
  _DAT_180037910 = 0xc0000409;
  _DAT_180037914 = 1;
  local_20 = DAT_1800340e8;
  local_18 = DAT_1800340f0;
  DAT_1800379a8 = IsDebuggerPresent();
  FUN_180022694();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_18002b670);
  if (DAT_1800379a8 == 0) {
    FUN_180022694();
  }
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,0xc0000409);
  return;
}



// ===== sub_1BF7C  _flsbuf  size=397 =====

/* Library Function - Single Match
    _flsbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl _flsbuf(int _Ch,FILE *_File)

{
  uint _FileHandle;
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  undefined **ppuVar4;
  longlong lVar5;
  undefined *puVar6;
  uint uVar7;
  uint local_res8 [2];
  
  local_res8[0] = _Ch;
  _FileHandle = _fileno(_File);
  uVar7 = _File->_flag;
  if ((uVar7 & 0x82) == 0) {
    puVar3 = __doserrno();
    *puVar3 = 9;
  }
  else if ((uVar7 & 0x40) == 0) {
    uVar2 = 0;
    if ((uVar7 & 1) != 0) {
      _File->_cnt = 0;
      if ((uVar7 & 0x10) == 0) {
        _File->_flag = uVar7 | 0x20;
        return -1;
      }
      _File->_ptr = _File->_base;
      _File->_flag = uVar7 & 0xfffffffe;
    }
    uVar7 = _File->_flag;
    _File->_cnt = 0;
    _File->_flag = uVar7 & 0xffffffef | 2;
    if (((uVar7 & 0x10c) == 0) &&
       (((ppuVar4 = FUN_18001d1e8(), _File != (FILE *)(ppuVar4 + 6) &&
         (ppuVar4 = FUN_18001d1e8(), _File != (FILE *)(ppuVar4 + 0xc))) ||
        (iVar1 = _isatty(_FileHandle), iVar1 == 0)))) {
      _getbuf(_File);
    }
    if ((_File->_flag & 0x108U) == 0) {
      uVar7 = 1;
      uVar2 = _write(_FileHandle,local_res8,1);
    }
    else {
      uVar7 = *(int *)&_File->_ptr - *(int *)&_File->_base;
      _File->_ptr = _File->_base + 1;
      _File->_cnt = _File->_bufsiz + -1;
      if ((int)uVar7 < 1) {
        if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
          puVar6 = &DAT_180034740;
        }
        else {
          puVar6 = (undefined *)
                   ((ulonglong)(_FileHandle & 0x1f) * 0x58 +
                   (&DAT_180092ee0)[(longlong)(int)_FileHandle >> 5]);
        }
        if (((puVar6[8] & 0x20) != 0) && (lVar5 = _lseeki64(_FileHandle,0,2), lVar5 == -1))
        goto LAB_18001bfb4;
      }
      else {
        uVar2 = _write(_FileHandle,_File->_base,uVar7);
      }
      *_File->_base = (char)local_res8[0];
    }
    if (uVar2 == uVar7) {
      return local_res8[0] & 0xff;
    }
  }
  else {
    puVar3 = __doserrno();
    *puVar3 = 0x22;
  }
LAB_18001bfb4:
  _File->_flag = _File->_flag | 0x20;
  return -1;
}



// ===== sub_1C10C  _LocaleUpdate  size=169 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __cdecl _LocaleUpdate::_LocaleUpdate(struct localeinfo_struct * __ptr64) __ptr64
   
   Library: Visual Studio 2008 Release */

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,localeinfo_struct *param_1)

{
  uint *puVar1;
  _ptiddata p_Var2;
  pthreadlocinfo ptVar3;
  pthreadmbcinfo ptVar4;
  
  this[0x18] = (_LocaleUpdate)0x0;
  if (param_1 == (localeinfo_struct *)0x0) {
    p_Var2 = _getptd();
    *(_ptiddata *)(this + 0x10) = p_Var2;
    ptVar3 = p_Var2->ptlocinfo;
    *(pthreadlocinfo *)this = ptVar3;
    *(pthreadmbcinfo *)(this + 8) = p_Var2->ptmbcinfo;
    if ((ptVar3 != (pthreadlocinfo)PTR_DAT_180035250) &&
       ((_DAT_1800350d8 & p_Var2->_ownlocale) == 0)) {
      ptVar3 = __updatetlocinfo();
      *(pthreadlocinfo *)this = ptVar3;
    }
    if ((*(undefined **)(this + 8) != PTR_DAT_180034fd0) &&
       ((_DAT_1800350d8 & *(uint *)(*(longlong *)(this + 0x10) + 200)) == 0)) {
      ptVar4 = __updatetmbcinfo();
      *(pthreadmbcinfo *)(this + 8) = ptVar4;
    }
    if ((*(byte *)(*(longlong *)(this + 0x10) + 200) & 2) == 0) {
      puVar1 = (uint *)(*(longlong *)(this + 0x10) + 200);
      *puVar1 = *puVar1 | 2;
      this[0x18] = (_LocaleUpdate)0x1;
    }
  }
  else {
    ptVar4 = param_1->mbcinfo;
    *(pthreadlocinfo *)this = param_1->locinfo;
    *(pthreadmbcinfo *)(this + 8) = ptVar4;
  }
  return this;
}



// ===== sub_1C1B8  write_char  size=71 =====

/* Library Function - Single Match
    write_char
   
   Library: Visual Studio 2008 Release */

void write_char(byte param_1,FILE *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (((param_2->_flag & 0x40) == 0) || (param_2->_base != (char *)0x0)) {
    piVar1 = &param_2->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar2 = _flsbuf((int)(char)param_1,param_2);
    }
    else {
      *param_2->_ptr = param_1;
      param_2->_ptr = param_2->_ptr + 1;
      uVar2 = (uint)param_1;
    }
    if (uVar2 == 0xffffffff) {
      *param_3 = -1;
    }
    else {
      *param_3 = *param_3 + 1;
    }
  }
  else {
    *param_3 = *param_3 + 1;
  }
  return;
}



// ===== sub_1C200  write_multi_char  size=81 =====

/* Library Function - Single Match
    write_multi_char
   
   Library: Visual Studio 2008 Release */

void write_multi_char(byte param_1,int param_2,FILE *param_3,int *param_4)

{
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      write_char(param_1,param_3,param_4);
      if (*param_4 == -1) {
        return;
      }
    } while (0 < param_2);
  }
  return;
}



// ===== sub_1C254  write_string  size=126 =====

/* Library Function - Single Match
    write_string
   
   Library: Visual Studio 2008 Release */

void write_string(byte *param_1,int param_2,FILE *param_3,int *param_4)

{
  ulong *puVar1;
  
  if (((param_3->_flag & 0x40) == 0) || (param_3->_base != (char *)0x0)) {
    while (0 < param_2) {
      param_2 = param_2 + -1;
      write_char(*param_1,param_3,param_4);
      param_1 = param_1 + 1;
      if (*param_4 == -1) {
        puVar1 = __doserrno();
        if (*puVar1 != 0x2a) {
          return;
        }
        write_char(0x3f,param_3,param_4);
      }
    }
  }
  else {
    *param_4 = *param_4 + param_2;
  }
  return;
}



// ===== sub_1C2D4  _output_l  size=2789 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018001c770) */
/* WARNING: Removing unreachable block (ram,0x00018001c8a7) */
/* WARNING: Removing unreachable block (ram,0x00018001c8ac) */
/* WARNING: Removing unreachable block (ram,0x00018001c8b5) */
/* Library Function - Single Match
    _output_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _output_l(FILE *_File,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  byte bVar1;
  wchar_t _WCh;
  short *psVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  char cVar17;
  uint uVar18;
  errno_t eVar19;
  ulong *puVar20;
  code *pcVar21;
  size_t sVar22;
  wchar_t *pwVar23;
  undefined *puVar24;
  char *pcVar25;
  wchar_t *_Str;
  byte bVar26;
  FILE *pFVar27;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  undefined *puVar31;
  ulonglong uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 auStackY_308 [32];
  int local_2c8;
  int local_2c4;
  uint local_2c0;
  byte local_2bc;
  char local_2bb;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  undefined4 local_2a8;
  FILE *local_2a0;
  undefined4 local_298;
  localeinfo_struct local_290;
  longlong local_280;
  char local_278;
  wchar_t *local_270;
  int local_268 [2];
  wchar_t *local_260;
  byte *local_258;
  wchar_t local_248 [255];
  char local_49 [9];
  ulonglong local_40;
  
  local_40 = DAT_1800340e8 ^ (ulonglong)auStackY_308;
  local_2a8 = 0;
  uVar33 = 0;
  bVar14 = false;
  local_2b4 = 0;
  uVar34 = 0;
  local_2c0 = 0;
  local_2b0 = 0;
  local_2b8 = 0;
  local_2a0 = _File;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_290,_Locale);
  if (_File == (FILE *)0x0) {
    puVar20 = __doserrno();
    *puVar20 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    if (local_278 != '\0') {
      *(uint *)(local_280 + 200) = *(uint *)(local_280 + 200) & 0xfffffffd;
    }
    return -1;
  }
  if ((_File->_flag & 0x40) == 0) {
    uVar18 = _fileno(_File);
    puVar24 = &DAT_180034740;
    if ((uVar18 == 0xffffffff) || (uVar18 == 0xfffffffe)) {
      puVar31 = &DAT_180034740;
    }
    else {
      puVar31 = (undefined *)
                ((ulonglong)(uVar18 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)(int)uVar18 >> 5]);
    }
    if ((puVar31[0x38] & 0x7f) != 0) goto LAB_18001c408;
    if ((uVar18 != 0xffffffff) && (uVar18 != 0xfffffffe)) {
      puVar24 = (undefined *)
                ((ulonglong)(uVar18 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)(int)uVar18 >> 5]);
    }
    if ((puVar24[0x38] & 0x80) != 0) goto LAB_18001c408;
  }
  if (_Format != (char *)0x0) {
    bVar26 = *_Format;
    iVar28 = 0;
    local_2c8 = 0;
    local_2c4 = 0;
    local_2ac = 0;
    local_270 = (wchar_t *)0x0;
    if (bVar26 != 0) {
      _Str = local_260;
      bVar5 = false;
      bVar6 = false;
      bVar8 = false;
      bVar11 = false;
      bVar12 = false;
      bVar16 = false;
      do {
        bVar15 = false;
        bVar13 = false;
        bVar10 = false;
        bVar9 = false;
        bVar7 = false;
        bVar4 = false;
        pbVar30 = (byte *)(_Format + 1);
        if (iVar28 < 0) break;
        if ((byte)(bVar26 - 0x20) < 0x59) {
          uVar18 = (int)*(char *)((longlong)L"(null)" + (longlong)(char)bVar26) & 0xf;
        }
        else {
          uVar18 = 0;
        }
        local_2ac = (int)(char)(&DAT_18002b6a0)[(longlong)local_2ac + (longlong)(int)uVar18 * 8] >>
                    4;
        local_258 = pbVar30;
        if (local_2ac == 0) {
LAB_18001cc51:
          local_2b8 = 0;
          iVar28 = _isleadbyte_l((uint)bVar26,&local_290);
          if (iVar28 != 0) {
            write_char(bVar26,local_2a0,&local_2c8);
            bVar26 = *pbVar30;
            pbVar30 = (byte *)(_Format + 2);
            if (bVar26 == 0) {
              puVar20 = __doserrno();
              *puVar20 = 0x16;
              _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              goto LAB_18001c430;
            }
          }
          write_char(bVar26,local_2a0,&local_2c8);
LAB_18001cb3e:
          iVar28 = local_2c8;
          bVar4 = bVar5;
          bVar7 = bVar6;
          bVar9 = bVar8;
          bVar10 = bVar11;
          bVar13 = bVar12;
          bVar15 = bVar16;
        }
        else if (local_2ac == 1) {
          local_298 = 0;
          local_2b0 = 0;
          local_2b4 = 0;
          local_2c0 = 0;
          uVar34 = 0xffffffff;
          local_2b8 = 0;
          uVar33 = 0;
          bVar14 = false;
        }
        else {
          bVar7 = bVar6;
          bVar9 = bVar8;
          bVar13 = bVar12;
          if (local_2ac == 2) {
            if (bVar26 == 0x20) {
              bVar15 = true;
              bVar4 = bVar5;
              bVar10 = bVar11;
            }
            else if (bVar26 == 0x23) {
              bVar4 = bVar5;
              bVar10 = bVar11;
              bVar14 = true;
              bVar15 = bVar16;
            }
            else if (bVar26 == 0x2b) {
              bVar4 = bVar5;
              bVar10 = true;
              bVar15 = bVar16;
            }
            else if (bVar26 == 0x2d) {
              bVar4 = bVar5;
              uVar33 = uVar33 | 4;
              bVar10 = bVar11;
              bVar15 = bVar16;
            }
            else {
              bVar4 = bVar5;
              bVar10 = bVar11;
              bVar15 = bVar16;
              if (bVar26 == 0x30) {
                uVar33 = uVar33 | 8;
              }
            }
          }
          else if (local_2ac == 3) {
            if (bVar26 == 0x2a) {
              local_2b4 = *(int *)_ArgList;
              _ArgList = (va_list)((longlong)_ArgList + 8);
              bVar4 = bVar5;
              bVar10 = bVar11;
              bVar15 = bVar16;
              if (-1 < local_2b4) goto LAB_18001cb53;
              uVar33 = uVar33 | 4;
              local_2b4 = -local_2b4;
            }
            else {
              local_2b4 = (char)bVar26 + -0x30 + local_2b4 * 10;
            }
            bVar4 = bVar5;
            bVar10 = bVar11;
            bVar15 = bVar16;
          }
          else if (local_2ac == 4) {
            uVar34 = 0;
            bVar4 = bVar5;
            bVar10 = bVar11;
            bVar15 = bVar16;
          }
          else if (local_2ac == 5) {
            if (bVar26 == 0x2a) {
              uVar34 = *(uint *)_ArgList;
              _ArgList = (va_list)((longlong)_ArgList + 8);
              bVar4 = bVar5;
              bVar10 = bVar11;
              bVar15 = bVar16;
              if ((int)uVar34 < 0) {
                uVar34 = 0xffffffff;
              }
            }
            else {
              uVar34 = (char)bVar26 + -0x30 + uVar34 * 10;
              bVar4 = bVar5;
              bVar10 = bVar11;
              bVar15 = bVar16;
            }
          }
          else if (local_2ac == 6) {
            if (bVar26 == 0x49) {
              bVar1 = *pbVar30;
              bVar6 = true;
              if ((bVar1 == 0x36) && (_Format[2] == 0x34)) {
                pbVar30 = (byte *)(_Format + 3);
                bVar4 = bVar5;
                bVar7 = true;
                bVar10 = bVar11;
                bVar15 = bVar16;
              }
              else if ((bVar1 == 0x33) && (_Format[2] == 0x32)) {
                pbVar30 = (byte *)(_Format + 3);
                bVar4 = bVar5;
                bVar7 = false;
                bVar10 = bVar11;
                bVar15 = bVar16;
              }
              else {
                bVar4 = bVar5;
                bVar7 = bVar6;
                bVar10 = bVar11;
                bVar15 = bVar16;
                if (bVar1 != 100) {
                  if (bVar1 != 0x69) {
                    if (bVar1 != 0x6f) {
                      if (bVar1 != 0x75) {
                        if (bVar1 != 0x78) {
                          if (bVar1 != 0x58) {
                            local_2ac = 0;
                            goto LAB_18001cc51;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else if (bVar26 == 0x68) {
              bVar4 = bVar5;
              uVar33 = uVar33 | 0x20;
              bVar10 = bVar11;
              bVar15 = bVar16;
            }
            else if (bVar26 == 0x6c) {
              if (*pbVar30 == 0x6c) {
                pbVar30 = (byte *)(_Format + 2);
                bVar4 = true;
                bVar10 = bVar11;
                bVar15 = bVar16;
              }
              else {
                bVar4 = bVar5;
                uVar33 = uVar33 | 0x10;
                bVar10 = bVar11;
                bVar15 = bVar16;
              }
            }
            else {
              bVar4 = bVar5;
              bVar10 = bVar11;
              bVar15 = bVar16;
              if (bVar26 == 0x77) {
                uVar33 = uVar33 | 0x800;
              }
            }
          }
          else {
            bVar4 = bVar5;
            bVar10 = bVar11;
            bVar15 = bVar16;
            if (local_2ac == 7) {
              if ((char)bVar26 < 'e') {
                if (bVar26 == 100) {
LAB_18001c7aa:
                  bVar12 = true;
LAB_18001c7ae:
                  iVar28 = 10;
                  goto LAB_18001c7b4;
                }
                if (bVar26 == 0x41) {
LAB_18001c673:
                  local_298 = 1;
                  bVar26 = bVar26 + 0x20;
                  goto LAB_18001c67f;
                }
                if (bVar26 != 0x43) {
                  if ((bVar26 == 0x45) || (bVar26 == 0x47)) goto LAB_18001c673;
                  if (bVar26 == 0x53) {
                    if ((uVar33 & 0x830) == 0) {
                      uVar33 = uVar33 | 0x800;
                    }
LAB_18001c5ce:
                    _Str = *(wchar_t **)_ArgList;
                    uVar18 = uVar34;
                    if (uVar34 == 0xffffffff) {
                      uVar18 = 0x7fffffff;
                    }
                    _ArgList = (va_list)((longlong)_ArgList + 8);
                    if ((uVar33 & 0x810) == 0) {
                      if (_Str == (wchar_t *)0x0) {
                        _Str = (wchar_t *)PTR_DAT_1800340f8;
                      }
                      for (pwVar23 = _Str;
                          (uVar18 != 0 && (uVar18 = uVar18 - 1, (char)*pwVar23 != '\0'));
                          pwVar23 = (wchar_t *)((longlong)pwVar23 + 1)) {
                      }
                      local_2c4 = (int)pwVar23 - (int)_Str;
                    }
                    else {
                      local_2b8 = 1;
                      if (_Str == (wchar_t *)0x0) {
                        _Str = (wchar_t *)PTR_u__null__180034100;
                      }
                      for (pwVar23 = _Str; (uVar18 != 0 && (uVar18 = uVar18 - 1, *pwVar23 != L'\0'))
                          ; pwVar23 = pwVar23 + 1) {
                      }
                      local_2c4 = (int)((longlong)pwVar23 - (longlong)_Str >> 1);
                    }
                    goto LAB_18001c9c0;
                  }
                  if (bVar26 == 0x58) goto LAB_18001c740;
                  if (bVar26 != 0x5a) {
                    if (bVar26 == 0x61) goto LAB_18001c67f;
                    if (bVar26 == 99) goto LAB_18001c61a;
                    goto LAB_18001c9c0;
                  }
                  psVar2 = *(short **)_ArgList;
                  if ((psVar2 == (short *)0x0) ||
                     (_Str = *(wchar_t **)(psVar2 + 4), _Str == (wchar_t *)0x0)) {
                    _Str = (wchar_t *)PTR_DAT_1800340f8;
                    goto LAB_18001c9b1;
                  }
                  local_2c4 = (int)*psVar2;
                  if (uVar33 >> 0xb == 0) {
                    local_2b8 = 0;
                  }
                  else {
                    local_2b8 = 1;
                    local_2c4 = local_2c4 / 2;
                  }
                  goto LAB_18001c9bc;
                }
                if ((uVar33 & 0x830) == 0) {
                  uVar33 = uVar33 | 0x800;
                }
LAB_18001c61a:
                if ((uVar33 & 0x810) == 0) {
                  local_2c4 = 1;
                  local_248[0]._0_1_ = (char)*(wchar_t *)_ArgList;
                }
                else {
                  eVar19 = wctomb_s(&local_2c4,(char *)local_248,0x200,*(wchar_t *)_ArgList);
                  if (eVar19 != 0) {
                    local_2b0 = 1;
                  }
                }
                _Str = local_248;
                _ArgList = (va_list)((longlong)_ArgList + 8);
LAB_18001c9c0:
                pFVar27 = local_2a0;
                if (local_2b0 == 0) {
                  if (bVar12) {
                    if (bVar8) {
                      local_2bc = 0x2d;
                    }
                    else if (bVar11) {
                      local_2bc = 0x2b;
                    }
                    else {
                      if (!bVar16) goto LAB_18001ca06;
                      local_2bc = 0x20;
                    }
                    local_2c0 = 1;
                  }
LAB_18001ca06:
                  uVar18 = local_2c0;
                  iVar28 = (local_2b4 - local_2c4) - local_2c0;
                  if ((uVar33 & 0xc) == 0) {
                    write_multi_char(0x20,iVar28,local_2a0,&local_2c8);
                  }
                  write_string(&local_2bc,uVar18,pFVar27,&local_2c8);
                  if (((uVar33 & 8) != 0) && ((uVar33 & 4) == 0)) {
                    write_multi_char(0x30,iVar28,pFVar27,&local_2c8);
                  }
                  if ((local_2b8 == 0) || (local_2c4 < 1)) {
                    write_string((byte *)_Str,local_2c4,pFVar27,&local_2c8);
                  }
                  else {
                    pwVar23 = _Str;
                    iVar29 = local_2c4;
                    do {
                      _WCh = *pwVar23;
                      iVar29 = iVar29 + -1;
                      pwVar23 = pwVar23 + 1;
                      eVar19 = wctomb_s(local_268,local_49 + 1,6,_WCh);
                      if ((eVar19 != 0) || (local_268[0] == 0)) {
                        local_2c8 = -1;
                        pFVar27 = local_2a0;
                        goto LAB_18001caf7;
                      }
                      write_string((byte *)(local_49 + 1),local_268[0],local_2a0,&local_2c8);
                    } while (iVar29 != 0);
                    pFVar27 = local_2a0;
                  }
LAB_18001caf7:
                  if ((-1 < local_2c8) && ((uVar33 & 4) != 0)) {
                    write_multi_char(0x20,iVar28,pFVar27,&local_2c8);
                  }
                }
              }
              else {
                if ((char)bVar26 < 'e') goto LAB_18001c9c0;
                if ((char)bVar26 < 'h') {
LAB_18001c67f:
                  bVar12 = true;
                  _Str = local_248;
                  iVar28 = 0x200;
                  if ((int)uVar34 < 0) {
                    uVar34 = 6;
                  }
                  else if (uVar34 == 0) {
                    if (bVar26 == 0x67) {
                      uVar34 = 1;
                    }
                  }
                  else {
                    if (0x200 < (int)uVar34) {
                      uVar34 = 0x200;
                    }
                    if (0xa3 < (int)uVar34) {
                      local_270 = _malloc_crt((longlong)(int)(uVar34 + 0x15d));
                      if (local_270 == (wchar_t *)0x0) {
                        uVar34 = 0xa3;
                      }
                      else {
                        _Str = local_270;
                        iVar28 = uVar34 + 0x15d;
                      }
                    }
                  }
                  local_260 = *(wchar_t **)_ArgList;
                  pcVar21 = DecodePointer(PTR_LAB_1800352a0);
                  (*pcVar21)(&local_260,_Str,(longlong)iVar28,(int)(char)bVar26);
                  if ((bVar14) && (uVar34 == 0)) {
                    pcVar21 = DecodePointer(PTR_LAB_1800352b8);
                    (*pcVar21)(_Str,&local_290);
                  }
                  if ((bVar26 == 0x67) && (!bVar14)) {
                    pcVar21 = DecodePointer(PTR_LAB_1800352b0);
                    (*pcVar21)(_Str,&local_290);
                  }
                  if ((char)*_Str == '-') {
                    bVar12 = true;
                    bVar8 = true;
                    _Str = (wchar_t *)((longlong)_Str + 1);
                  }
LAB_18001c9b1:
                  sVar22 = strlen((char *)_Str);
                  local_2c4 = (int)sVar22;
LAB_18001c9bc:
                  _ArgList = (va_list)((longlong)_ArgList + 8);
                  goto LAB_18001c9c0;
                }
                if (bVar26 == 0x69) goto LAB_18001c7aa;
                if (bVar26 != 0x6e) {
                  if (bVar26 == 0x6f) {
                    iVar28 = 8;
LAB_18001c7b4:
                    iVar29 = iVar28;
                  }
                  else {
                    if (bVar26 == 0x70) {
                      uVar34 = 0x10;
                      bVar6 = true;
LAB_18001c740:
                      local_2a8 = 7;
                    }
                    else {
                      if (bVar26 == 0x73) goto LAB_18001c5ce;
                      if (bVar26 == 0x75) goto LAB_18001c7ae;
                      if (bVar26 != 0x78) goto LAB_18001c9c0;
                      local_2a8 = 0x27;
                    }
                    iVar29 = 0x10;
                    iVar28 = 0x10;
                    if (-1 < bVar11) goto LAB_18001c7b4;
                    local_2bb = (char)local_2a8 + 'Q';
                    local_2bc = 0x30;
                    local_2c0 = 2;
                  }
                  if ((bVar6) || (bVar5)) {
                    uVar32 = *(ulonglong *)_ArgList;
                  }
                  else if ((uVar33 & 0x20) == 0) {
                    if (bVar12) {
                      uVar32 = (ulonglong)*(int *)_ArgList;
                    }
                    else {
                      uVar32 = (ulonglong)*(uint *)_ArgList;
                    }
                  }
                  else if (bVar12) {
                    uVar32 = (ulonglong)*(wchar_t *)_ArgList;
                  }
                  else {
                    uVar32 = (ulonglong)(ushort)*(wchar_t *)_ArgList;
                  }
                  _ArgList = (va_list)((longlong)_ArgList + 8);
                  if ((bVar12) && ((longlong)uVar32 < 0)) {
                    uVar32 = -uVar32;
                    bVar8 = true;
                  }
                  if ((!bVar6) && (!bVar5)) {
                    uVar32 = uVar32 & 0xffffffff;
                  }
                  if ((int)uVar34 < 0) {
                    uVar34 = 1;
                  }
                  else {
                    uVar33 = uVar33 & 0xfffffff7;
                    if (0x200 < (int)uVar34) {
                      uVar34 = 0x200;
                    }
                  }
                  pcVar25 = local_49;
                  local_2c0 = -(uint)(uVar32 != 0) & local_2c0;
                  uVar18 = uVar34;
                  for (; (uVar34 = uVar18 - 1, 0 < (int)uVar18 || (uVar32 != 0));
                      uVar32 = uVar32 / (ulonglong)(longlong)iVar29) {
                    uVar18 = (int)(uVar32 % (ulonglong)(longlong)iVar29) + 0x30;
                    cVar17 = (char)uVar18;
                    if (0x39 < uVar18) {
                      cVar17 = cVar17 + (char)local_2a8;
                    }
                    *pcVar25 = cVar17;
                    pcVar25 = pcVar25 + -1;
                    uVar18 = uVar34;
                  }
                  local_2c4 = (int)local_49 - (int)pcVar25;
                  _Str = (wchar_t *)(pcVar25 + 1);
                  goto LAB_18001c9c0;
                }
                piVar3 = *(int **)_ArgList;
                _ArgList = (va_list)((longlong)_ArgList + 8);
                iVar29 = _get_printf_count_output();
                if (iVar29 == 0) goto LAB_18001c408;
                if ((uVar33 & 0x20) == 0) {
                  *piVar3 = iVar28;
                }
                else {
                  *(short *)piVar3 = (short)iVar28;
                }
                local_2b0 = 1;
              }
              if (local_270 != (wchar_t *)0x0) {
                free(local_270);
                local_270 = (wchar_t *)0x0;
              }
              pbVar30 = local_258;
              goto LAB_18001cb3e;
            }
          }
        }
LAB_18001cb53:
        bVar26 = *pbVar30;
        _Format = (char *)pbVar30;
        bVar5 = bVar4;
        bVar6 = bVar7;
        bVar8 = bVar9;
        bVar11 = bVar10;
        bVar12 = bVar13;
        bVar16 = bVar15;
      } while (bVar26 != 0);
    }
    if (local_278 != '\0') {
      *(uint *)(local_280 + 200) = *(uint *)(local_280 + 200) & 0xfffffffd;
    }
    return iVar28;
  }
LAB_18001c408:
  puVar20 = __doserrno();
  *puVar20 = 0x16;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
LAB_18001c430:
  if (local_278 != '\0') {
    *(uint *)(local_280 + 200) = *(uint *)(local_280 + 200) & 0xfffffffd;
  }
  return -1;
}



// ===== sub_1CDBC  FUN_18001cdbc  size=8 =====

void FUN_18001cdbc(undefined8 param_1)

{
  DAT_180037e80 = param_1;
  return;
}



// ===== sub_1CDC4  _invoke_watson  size=293 =====

/* Library Function - Single Match
    _invoke_watson
   
   Library: Visual Studio 2008 Release */

void __cdecl
_invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  BOOL BVar1;
  LONG LVar2;
  PRUNTIME_FUNCTION FunctionEntry;
  HANDLE hProcess;
  DWORD64 local_5a8;
  _EXCEPTION_POINTERS local_5a0;
  PVOID local_590;
  ulonglong local_588 [2];
  EXCEPTION_RECORD local_578;
  undefined1 local_4d8 [152];
  DWORD64 local_3e0;
  
  local_578.ExceptionCode = 0;
  FUN_18001e3f0((ulonglong *)&local_578.ExceptionFlags,0,0x94);
  local_5a0.ExceptionRecord = &local_578;
  local_5a0.ContextRecord = (PCONTEXT)local_4d8;
  RtlCaptureContext(local_4d8);
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_5a8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_5a8,local_3e0,FunctionEntry,(PCONTEXT)local_4d8,&local_590,local_588,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  local_578.ExceptionCode = 0xc0000417;
  local_578.ExceptionFlags = 1;
  BVar1 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar2 = UnhandledExceptionFilter(&local_5a0);
  if ((LVar2 == 0) && (BVar1 == 0)) {
    FUN_180022694();
  }
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,0xc0000417);
  return;
}



// ===== sub_1CEEC  _invalid_parameter  size=133 =====

/* Library Function - Single Match
    _invalid_parameter
   
   Library: Visual Studio 2008 Release */

void _invalid_parameter(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,
                       uintptr_t param_5)

{
  code *pcVar1;
  
  pcVar1 = DecodePointer(DAT_180037e80);
  if (pcVar1 == (code *)0x0) {
    FUN_180022694();
                    /* WARNING: Subroutine does not return */
    _invoke_watson(param_1,param_2,param_3,param_4,param_5);
  }
  (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== sub_1CF74  _get_errno_from_oserr  size=71 =====

/* Library Function - Single Match
    _get_errno_from_oserr
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _get_errno_from_oserr(ulong param_1)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  
  uVar1 = 0;
  puVar3 = &DAT_180034110;
  do {
    if (param_1 == *puVar3) {
      return *(int *)(&DAT_180034114 + (longlong)(int)uVar1 * 8);
    }
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 2;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  iVar2 = 0x16;
  if (param_1 - 0xbc < 0xf) {
    iVar2 = 8;
  }
  return iVar2;
}



// ===== sub_1CFBC  __doserrno  size=32 =====

/* Library Function - Single Match
    __doserrno
   
   Library: Visual Studio 2008 Release */

ulong * __cdecl __doserrno(void)

{
  _ptiddata p_Var1;
  int *piVar2;
  
  p_Var1 = _getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    piVar2 = (int *)&DAT_180034278;
  }
  else {
    piVar2 = &p_Var1->_terrno;
  }
  return (ulong *)piVar2;
}



// ===== sub_1CFDC  __doserrno  size=32 =====

/* Library Function - Single Match
    __doserrno
   
   Library: Visual Studio 2008 Release */

ulong * __cdecl __doserrno(void)

{
  _ptiddata p_Var1;
  ulong *puVar2;
  
  p_Var1 = _getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    puVar2 = &DAT_18003427c;
  }
  else {
    puVar2 = &p_Var1->_tdoserrno;
  }
  return puVar2;
}



// ===== sub_1CFFC  _dosmaperr  size=70 =====

/* Library Function - Single Match
    _dosmaperr
   
   Library: Visual Studio 2008 Release */

void __cdecl _dosmaperr(ulong param_1)

{
  int iVar1;
  _ptiddata p_Var2;
  ulong *puVar3;
  int *piVar4;
  
  p_Var2 = _getptd_noexit();
  if (p_Var2 == (_ptiddata)0x0) {
    puVar3 = &DAT_18003427c;
  }
  else {
    puVar3 = &p_Var2->_tdoserrno;
  }
  *puVar3 = param_1;
  p_Var2 = _getptd_noexit();
  piVar4 = (int *)&DAT_180034278;
  if (p_Var2 != (_ptiddata)0x0) {
    piVar4 = &p_Var2->_terrno;
  }
  iVar1 = _get_errno_from_oserr(param_1);
  *piVar4 = iVar1;
  return;
}



// ===== sub_1D044  __C_specific_handler  size=417 =====

/* Library Function - Single Match
    __C_specific_handler
   
   Library: Visual Studio 2008 Release */

EXCEPTION_DISPOSITION
__C_specific_handler
          (_EXCEPTION_RECORD *ExceptionRecord,void *EstablisherFrame,_CONTEXT *ContextRecord,
          _DISPATCHER_CONTEXT *DispatcherContext)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  BOOL BVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  _EXCEPTION_RECORD *local_38;
  _CONTEXT *local_30;
  
  lVar2 = *(longlong *)(DispatcherContext + 8);
  puVar3 = *(uint **)(DispatcherContext + 0x38);
  uVar11 = *(longlong *)DispatcherContext - lVar2;
  if ((ExceptionRecord->ExceptionFlags & 0x66) == 0) {
    uVar9 = 0;
    if (*puVar3 != 0) {
      puVar7 = puVar3 + 3;
      local_38 = ExceptionRecord;
      local_30 = ContextRecord;
      do {
        if (((puVar7[-2] <= uVar11) && (uVar11 < puVar7[-1])) && (puVar7[1] != 0)) {
          if (*puVar7 != 1) {
            iVar4 = (*(code *)((ulonglong)*puVar7 + lVar2))(&local_38,EstablisherFrame);
            if (iVar4 < 0) {
              return ExceptionContinueExecution;
            }
            if (iVar4 < 1) goto LAB_18001d14e;
          }
          if ((ExceptionRecord->ExceptionCode == 0xe06d7363) &&
             (BVar5 = _IsNonwritableInCurrentImage((PBYTE)&PTR___DestructExceptionObject_18002fb78),
             BVar5 != 0)) {
            __DestructExceptionObject((int *)ExceptionRecord);
          }
          FUN_18001d880();
          RtlUnwindEx(EstablisherFrame,(PVOID)((ulonglong)puVar7[1] + lVar2),ExceptionRecord,
                      (PVOID)(longlong)(int)ExceptionRecord->ExceptionCode,
                      *(PCONTEXT *)(DispatcherContext + 0x28),
                      *(PUNWIND_HISTORY_TABLE *)(DispatcherContext + 0x40));
          FUN_18001d8b0();
        }
LAB_18001d14e:
        uVar9 = uVar9 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar9 < *puVar3);
    }
  }
  else {
    uVar9 = 0;
    uVar10 = *(longlong *)(DispatcherContext + 0x20) - lVar2;
    if (*puVar3 != 0) {
      puVar7 = puVar3;
      do {
        puVar8 = puVar7 + 4;
        uVar1 = puVar7[1];
        if ((uVar1 <= uVar11) && (uVar6 = (ulonglong)puVar7[2], uVar11 < uVar6)) {
          if ((uVar1 <= uVar10) &&
             ((uVar10 < uVar6 && ((ExceptionRecord->ExceptionFlags & 0x20) != 0)))) {
            return ExceptionContinueSearch;
          }
          if (*puVar8 == 0) {
            *(ulonglong *)DispatcherContext = uVar6 + lVar2;
            (*(code *)((ulonglong)puVar7[3] + lVar2))
                      (CONCAT71((uint7)(uint3)(uVar1 >> 8),1),EstablisherFrame);
          }
          else if (uVar10 == *puVar8) {
            return ExceptionContinueSearch;
          }
        }
        uVar9 = uVar9 + 1;
        puVar7 = puVar8;
      } while (uVar9 < *puVar3);
    }
  }
  return ExceptionContinueSearch;
}



// ===== sub_1D1E8  FUN_18001d1e8  size=8 =====

undefined ** FUN_18001d1e8(void)

{
  return &PTR_DAT_180034280;
}



// ===== sub_1D1F0  __initstdio  size=226 =====

/* Library Function - Single Match
    __initstdio
   
   Library: Visual Studio 2008 Release */

undefined8 __initstdio(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  lVar5 = 0x14;
  if (DAT_180094100 == 0) {
    DAT_180094100 = 0x200;
  }
  else if (DAT_180094100 < 0x14) {
    DAT_180094100 = 0x14;
  }
  DAT_1800930e0 = _calloc_crt((longlong)DAT_180094100,8);
  if (DAT_1800930e0 == (void *)0x0) {
    DAT_180094100 = 0x14;
    DAT_1800930e0 = _calloc_crt(0x14,8);
    if (DAT_1800930e0 == (void *)0x0) {
      return 0x1a;
    }
  }
  lVar2 = 0;
  ppuVar3 = &PTR_DAT_180034280;
  do {
    *(undefined ***)(lVar2 + (longlong)DAT_1800930e0) = ppuVar3;
    ppuVar3 = ppuVar3 + 6;
    lVar2 = lVar2 + 8;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  lVar5 = 0;
  puVar4 = &DAT_18003429c;
  lVar2 = 3;
  do {
    lVar1 = *(longlong *)((ulonglong)((uint)lVar5 & 0x1f) * 0x58 + (&DAT_180092ee0)[lVar5 >> 5]);
    if (((lVar1 == -1) || (lVar1 == -2)) || (lVar1 == 0)) {
      *puVar4 = 0xfffffffe;
    }
    lVar5 = lVar5 + 1;
    puVar4 = puVar4 + 0xc;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return 0;
}



// ===== sub_1D2D4  __endstdio  size=39 =====

/* Library Function - Single Match
    __endstdio
   
   Library: Visual Studio 2008 Release */

void __cdecl __endstdio(void)

{
  FUN_18001bb90();
  if (DAT_180037ed8 != '\0') {
    _fcloseall();
  }
  free(DAT_1800930e0);
  return;
}



// ===== sub_1D2FC  _lock_file  size=95 =====

/* Library Function - Single Match
    _lock_file
   
   Library: Visual Studio 2008 Release */

void __cdecl _lock_file(FILE *_File)

{
  if ((_File < &PTR_DAT_180034280) || ((FILE *)&DAT_180034610 < _File)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  }
  else {
    _lock((int)((longlong)&_File[-0x8001163]._base / 0x30) + 0x10);
    _File->_flag = _File->_flag | 0x8000;
  }
  return;
}



// ===== sub_1D35C  _lock_file2  size=45 =====

/* Library Function - Single Match
    _lock_file2
   
   Library: Visual Studio 2008 Release */

void __cdecl _lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    _lock(_Index + 0x10);
    *(uint *)((longlong)_File + 0x18) = *(uint *)((longlong)_File + 0x18) | 0x8000;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)((longlong)_File + 0x30));
  }
  return;
}



// ===== sub_1D38C  _unlock_file  size=86 =====

/* Library Function - Single Match
    _unlock_file
   
   Library: Visual Studio 2008 Release */

void __cdecl _unlock_file(FILE *_File)

{
  if ((_File < &PTR_DAT_180034280) || ((FILE *)&DAT_180034610 < _File)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  }
  else {
    _File->_flag = _File->_flag & 0xffff7fff;
    FUN_180021c18((int)((longlong)&_File[-0x8001163]._base / 0x30) + 0x10);
  }
  return;
}



// ===== sub_1D3E4  _unlock_file2  size=39 =====

/* Library Function - Single Match
    _unlock_file2
   
   Library: Visual Studio 2008 Release */

void __cdecl _unlock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    *(uint *)((longlong)_File + 0x18) = *(uint *)((longlong)_File + 0x18) & 0xffff7fff;
    FUN_180021c18(_Index + 0x10);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)((longlong)_File + 0x30));
  }
  return;
}



// ===== sub_1D40C  _openfile  size=712 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _openfile
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl _openfile(char *_Filename,char *_Mode,int _ShFlag,FILE *_File)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uchar uVar6;
  int iVar7;
  errno_t eVar8;
  ulong *puVar9;
  uchar *puVar10;
  uchar *puVar11;
  uint uVar12;
  uint _OpenFlag;
  int local_res10 [2];
  
  bVar5 = false;
  bVar3 = false;
  bVar4 = false;
  cVar1 = *_Mode;
  while (cVar1 == ' ') {
    _Mode = _Mode + 1;
    cVar1 = *_Mode;
  }
  if (*_Mode == 'a') {
    _OpenFlag = 0x109;
LAB_18001d497:
    uVar12 = DAT_180038620 | 2;
  }
  else {
    if (*_Mode != 'r') {
      if (*_Mode != 'w') goto LAB_18001d45d;
      _OpenFlag = 0x301;
      goto LAB_18001d497;
    }
    _OpenFlag = 0;
    uVar12 = DAT_180038620 | 1;
  }
  puVar10 = (uchar *)(_Mode + 1);
  bVar2 = true;
  uVar6 = *puVar10;
  if (uVar6 != '\0') {
    do {
      if (!bVar2) break;
      if ((char)uVar6 < 'T') {
        if (uVar6 == 'S') {
          if (bVar3) goto LAB_18001d593;
          bVar3 = true;
          _OpenFlag = _OpenFlag | 0x20;
        }
        else if (uVar6 != ' ') {
          if (uVar6 == '+') {
            if ((_OpenFlag & 2) != 0) goto LAB_18001d593;
            _OpenFlag = _OpenFlag & 0xfffffffe | 2;
            uVar12 = uVar12 & 0xfffffffc | 0x80;
          }
          else if (uVar6 == ',') {
            bVar4 = true;
LAB_18001d593:
            bVar2 = false;
          }
          else if (uVar6 == 'D') {
            if ((_OpenFlag & 0x40) != 0) goto LAB_18001d593;
            _OpenFlag = _OpenFlag | 0x40;
          }
          else if (uVar6 == 'N') {
            _OpenFlag = _OpenFlag | 0x80;
          }
          else {
            if (uVar6 != 'R') goto LAB_18001d45d;
            if (bVar3) goto LAB_18001d593;
            bVar3 = true;
            _OpenFlag = _OpenFlag | 0x10;
          }
        }
      }
      else if (uVar6 == 'T') {
        if ((_OpenFlag >> 0xc & 1) != 0) goto LAB_18001d593;
        _OpenFlag = _OpenFlag | 0x1000;
      }
      else if (uVar6 == 'b') {
        if ((_OpenFlag & 0xc000) != 0) goto LAB_18001d593;
        _OpenFlag = _OpenFlag | 0x8000;
      }
      else if (uVar6 == 'c') {
        if (bVar5) goto LAB_18001d593;
        bVar5 = true;
        uVar12 = uVar12 | 0x4000;
      }
      else if (uVar6 == 'n') {
        if (bVar5) goto LAB_18001d593;
        bVar5 = true;
        uVar12 = uVar12 & 0xffffbfff;
      }
      else {
        if (uVar6 != 't') goto LAB_18001d45d;
        if ((_OpenFlag & 0xc000) != 0) goto LAB_18001d593;
        _OpenFlag = _OpenFlag | 0x4000;
      }
      puVar10 = puVar10 + 1;
      uVar6 = *puVar10;
    } while (uVar6 != '\0');
    if (bVar4) {
      for (; *puVar10 == ' '; puVar10 = puVar10 + 1) {
      }
      iVar7 = FUN_18002470c("ccs",puVar10,3);
      if (iVar7 != 0) goto LAB_18001d45d;
      for (puVar10 = puVar10 + 3; *puVar10 == ' '; puVar10 = puVar10 + 1) {
      }
      if (*puVar10 != '=') goto LAB_18001d45d;
      do {
        puVar11 = puVar10;
        puVar10 = puVar11 + 1;
      } while (*puVar10 == ' ');
      iVar7 = FUN_18002459c(puVar10,(uchar *)"UTF-8",5);
      if (iVar7 == 0) {
        puVar10 = puVar11 + 6;
        _OpenFlag = _OpenFlag | 0x40000;
      }
      else {
        iVar7 = FUN_18002459c(puVar10,(uchar *)"UTF-16LE",8);
        if (iVar7 == 0) {
          puVar10 = puVar11 + 9;
          _OpenFlag = _OpenFlag | 0x20000;
        }
        else {
          iVar7 = FUN_18002459c(puVar10,(uchar *)"UNICODE",7);
          if (iVar7 != 0) goto LAB_18001d45d;
          puVar10 = puVar11 + 8;
          _OpenFlag = _OpenFlag | 0x10000;
        }
      }
    }
  }
  for (; *puVar10 == ' '; puVar10 = puVar10 + 1) {
  }
  if (*puVar10 == '\0') {
    eVar8 = _sopen_s(local_res10,_Filename,_OpenFlag,_ShFlag,0x180);
    if (eVar8 == 0) {
      _DAT_180037e88 = _DAT_180037e88 + 1;
      _File->_cnt = 0;
      _File->_ptr = (char *)0x0;
      _File->_base = (char *)0x0;
      _File->_tmpfname = (char *)0x0;
      _File->_file = local_res10[0];
      _File->_flag = uVar12;
      return _File;
    }
    return (FILE *)0x0;
  }
LAB_18001d45d:
  puVar9 = __doserrno();
  *puVar9 = 0x16;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return (FILE *)0x0;
}



// ===== sub_1D6D4  _getstream  size=357 =====

/* Library Function - Single Match
    _getstream
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl _getstream(void)

{
  longlong lVar1;
  FILE *_File;
  int iVar2;
  BOOL BVar3;
  void *pvVar4;
  FILE *pFVar5;
  longlong lVar6;
  int _Index;
  
  pFVar5 = (FILE *)0x0;
  _lock(1);
  _Index = 0;
  do {
    if (DAT_180094100 <= _Index) {
LAB_18001d7fa:
      if (pFVar5 != (FILE *)0x0) {
        pFVar5->_flag = pFVar5->_flag & 0x8000;
        pFVar5->_cnt = 0;
        pFVar5->_base = (char *)0x0;
        pFVar5->_ptr = (char *)0x0;
        pFVar5->_tmpfname = (char *)0x0;
        pFVar5->_file = -1;
      }
      FUN_180021c18(1);
      return pFVar5;
    }
    lVar6 = (longlong)_Index;
    if (*(longlong *)(DAT_1800930e0 + lVar6 * 8) == 0) {
      lVar6 = (longlong)_Index;
      pvVar4 = _malloc_crt(0x58);
      *(void **)(DAT_1800930e0 + lVar6 * 8) = pvVar4;
      if (*(longlong *)(DAT_1800930e0 + lVar6 * 8) != 0) {
        BVar3 = __crtInitCritSecAndSpinCount
                          ((LPCRITICAL_SECTION)(*(longlong *)(DAT_1800930e0 + lVar6 * 8) + 0x30),
                           4000);
        if (BVar3 == 0) {
          free(*(void **)(DAT_1800930e0 + lVar6 * 8));
          *(undefined8 *)(DAT_1800930e0 + lVar6 * 8) = 0;
        }
        else {
          EnterCriticalSection
                    ((LPCRITICAL_SECTION)(*(longlong *)(DAT_1800930e0 + lVar6 * 8) + 0x30));
          pFVar5 = *(FILE **)(DAT_1800930e0 + lVar6 * 8);
          pFVar5->_flag = 0;
        }
      }
      goto LAB_18001d7fa;
    }
    lVar1 = *(longlong *)(DAT_1800930e0 + lVar6 * 8);
    if (((*(byte *)(lVar1 + 0x18) & 0x83) == 0) && ((*(uint *)(lVar1 + 0x18) >> 0xf & 1) == 0)) {
      if (_Index - 3U < 0x11) {
        iVar2 = _mtinitlocknum(_Index + 0x10);
        if (iVar2 == 0) goto LAB_18001d7fa;
      }
      _lock_file2(_Index,*(void **)(DAT_1800930e0 + lVar6 * 8));
      _File = *(FILE **)(DAT_1800930e0 + lVar6 * 8);
      if ((_File->_flag & 0x83) == 0) {
        pFVar5 = _File;
        goto LAB_18001d7fa;
      }
      _unlock_file2(_Index,_File);
    }
    _Index = _Index + 1;
  } while( true );
}



// ===== sub_1D850  _local_unwind  size=36 =====

/* Library Function - Single Match
    _local_unwind
   
   Library: Visual Studio 2008 Release */

void _local_unwind(PVOID param_1,PVOID param_2)

{
  undefined1 auStackY_4d8 [32];
  
  RtlUnwindEx(param_1,param_2,(PEXCEPTION_RECORD)0x0,(PVOID)0x0,(PCONTEXT)auStackY_4d8,
              (PUNWIND_HISTORY_TABLE)0x0);
  return;
}



// ===== sub_1D880  FUN_18001d880  size=25 =====

void FUN_18001d880(void)

{
  return;
}



// ===== sub_1D8B0  FUN_18001d8b0  size=1 =====

void FUN_18001d8b0(void)

{
  return;
}



// ===== sub_1D8B4  _filbuf  size=346 =====

/* Library Function - Single Match
    _filbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl _filbuf(FILE *_File)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong *puVar4;
  undefined *puVar5;
  
  if (_File == (FILE *)0x0) {
    puVar4 = __doserrno();
    *puVar4 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  else {
    uVar3 = _File->_flag;
    if (((uVar3 & 0x83) != 0) && ((uVar3 & 0x40) == 0)) {
      if ((uVar3 & 2) == 0) {
        _File->_flag = uVar3 | 1;
        if ((uVar3 & 0x10c) == 0) {
          _getbuf(_File);
        }
        else {
          _File->_ptr = _File->_base;
        }
        iVar2 = _fileno(_File);
        iVar2 = _read(iVar2,_File->_base,_File->_bufsiz);
        _File->_cnt = iVar2;
        if ((iVar2 != 0) && (iVar2 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar2 = _fileno(_File);
            if ((iVar2 == -1) || (iVar2 = _fileno(_File), iVar2 == -2)) {
              puVar5 = &DAT_180034740;
            }
            else {
              iVar2 = _fileno(_File);
              uVar3 = _fileno(_File);
              puVar5 = (undefined *)
                       ((ulonglong)(uVar3 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)iVar2 >> 5]);
            }
            if ((puVar5[8] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8) != 0)) &&
             (((uint)_File->_flag >> 10 & 1) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -1;
          bVar1 = *_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
          return (uint)bVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar2 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar3 | 0x20;
      }
    }
  }
  return -1;
}



// ===== sub_1DA10  _read_nolock  size=1919 =====

/* Library Function - Single Match
    _read_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _read_nolock(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  byte bVar1;
  short sVar2;
  BOOL BVar3;
  int iVar4;
  DWORD DVar5;
  ulong *puVar6;
  byte *lpMultiByteStr;
  longlong lVar7;
  byte *pbVar8;
  uint uVar9;
  uint nNumberOfBytesToRead;
  int iVar10;
  size_t _Size;
  byte *pbVar11;
  int iVar12;
  longlong lVar13;
  byte *pbVar14;
  longlong lVar15;
  char cVar16;
  char local_res18 [8];
  undefined2 local_res20;
  DWORD local_68;
  int local_64;
  uint local_60;
  byte *local_58;
  
  local_64 = -2;
  local_60 = _MaxCharCount;
  if (_FileHandle == -2) {
    puVar6 = __doserrno();
    *puVar6 = 0;
    puVar6 = __doserrno();
    *puVar6 = 9;
    return -1;
  }
  if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_180092ec8)) {
    lVar15 = (longlong)_FileHandle >> 5;
    lVar13 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
    bVar1 = *(byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13);
    if ((bVar1 & 1) != 0) {
      if (_MaxCharCount < 0x80000000) {
        iVar12 = 0;
        if ((_MaxCharCount == 0) || ((bVar1 & 2) != 0)) {
          return 0;
        }
        if (_DstBuf != (void *)0x0) {
          cVar16 = (char)(*(char *)((&DAT_180092ee0)[lVar15] + 0x38 + lVar13) * '\x02') >> 1;
          if (cVar16 == '\x01') {
            if ((~_MaxCharCount & 1) == 0) goto LAB_18001daa6;
            _Size = (size_t)(_MaxCharCount >> 1);
            if (_MaxCharCount >> 1 < 4) {
              _Size = 4;
            }
            uVar9 = (uint)_Size;
            lpMultiByteStr = _malloc_crt(_Size);
            if (lpMultiByteStr == (byte *)0x0) {
              puVar6 = __doserrno();
              *puVar6 = 0xc;
              puVar6 = __doserrno();
              *puVar6 = 8;
              return -1;
            }
            lVar7 = _lseeki64_nolock(_FileHandle,0,1);
            *(longlong *)((&DAT_180092ee0)[lVar15] + 0x40 + lVar13) = lVar7;
          }
          else {
            uVar9 = _MaxCharCount;
            if (cVar16 == '\x02') {
              if ((~_MaxCharCount & 1) == 0) goto LAB_18001daa6;
              uVar9 = _MaxCharCount & 0xfffffffe;
            }
            lpMultiByteStr = _DstBuf;
          }
          pbVar8 = lpMultiByteStr;
          nNumberOfBytesToRead = uVar9;
          if ((((*(byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13) & 0x48) != 0) &&
              (bVar1 = *(byte *)((&DAT_180092ee0)[lVar15] + 9 + lVar13), bVar1 != 10)) &&
             (uVar9 != 0)) {
            *lpMultiByteStr = bVar1;
            nNumberOfBytesToRead = uVar9 - 1;
            pbVar8 = lpMultiByteStr + 1;
            iVar12 = 1;
            *(undefined1 *)((&DAT_180092ee0)[lVar15] + 9 + lVar13) = 10;
            if (((cVar16 != '\0') &&
                (bVar1 = *(byte *)((&DAT_180092ee0)[lVar15] + 0x39 + lVar13), bVar1 != 10)) &&
               (nNumberOfBytesToRead != 0)) {
              *pbVar8 = bVar1;
              nNumberOfBytesToRead = uVar9 - 2;
              pbVar8 = lpMultiByteStr + 2;
              iVar12 = 2;
              *(undefined1 *)((&DAT_180092ee0)[lVar15] + 0x39 + lVar13) = 10;
              if (((cVar16 == '\x01') &&
                  (bVar1 = *(byte *)((&DAT_180092ee0)[lVar15] + 0x3a + lVar13), bVar1 != 10)) &&
                 (nNumberOfBytesToRead != 0)) {
                *pbVar8 = bVar1;
                pbVar8 = lpMultiByteStr + 3;
                iVar12 = 3;
                nNumberOfBytesToRead = uVar9 - 3;
                *(undefined1 *)((&DAT_180092ee0)[lVar15] + 0x3a + lVar13) = 10;
              }
            }
          }
          BVar3 = ReadFile(*(HANDLE *)((&DAT_180092ee0)[lVar15] + lVar13),pbVar8,
                           nNumberOfBytesToRead,&local_68,(LPOVERLAPPED)0x0);
          if (((BVar3 == 0) || ((int)local_68 < 0)) ||
             ((ulonglong)nNumberOfBytesToRead < (ulonglong)(longlong)(int)local_68)) {
            DVar5 = GetLastError();
            if (DVar5 == 5) {
              puVar6 = __doserrno();
              *puVar6 = 9;
              puVar6 = __doserrno();
              *puVar6 = 5;
            }
            else {
              if (DVar5 == 0x6d) {
                iVar10 = 0;
                goto LAB_18001e0fb;
              }
              _dosmaperr(DVar5);
            }
LAB_18001de59:
            iVar10 = -1;
          }
          else {
            iVar12 = iVar12 + local_68;
            lVar7 = (&DAT_180092ee0)[lVar15];
            iVar10 = -2;
            if ((*(byte *)(lVar7 + 8 + lVar13) & 0x80) == 0) goto LAB_18001e0fb;
            iVar10 = (int)lpMultiByteStr;
            if (cVar16 == '\x02') {
              if ((local_68 == 0) || (*(short *)lpMultiByteStr != 10)) {
                pbVar8 = (byte *)(lVar7 + 8 + lVar13);
                *pbVar8 = *pbVar8 & 0xfb;
              }
              else {
                pbVar8 = (byte *)(lVar7 + 8 + lVar13);
                *pbVar8 = *pbVar8 | 4;
              }
              pbVar8 = lpMultiByteStr;
              pbVar11 = lpMultiByteStr;
              while (pbVar14 = pbVar11, pbVar14 < lpMultiByteStr + iVar12) {
                sVar2 = *(short *)pbVar14;
                if (sVar2 == 0x1a) {
                  if ((*(byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13) & 0x40) == 0) {
                    pbVar11 = (byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13);
                    *pbVar11 = *pbVar11 | 2;
                  }
                  else {
                    *(undefined2 *)pbVar8 = *(undefined2 *)pbVar14;
                    pbVar8 = pbVar8 + 2;
                  }
                  break;
                }
                if (sVar2 == 0xd) {
                  if (pbVar14 < lpMultiByteStr + iVar12 + -2) {
                    if (*(short *)(pbVar14 + 2) == 10) {
                      pbVar11 = pbVar14 + 4;
                      goto LAB_18001e075;
                    }
                    goto LAB_18001e0b5;
                  }
                  pbVar11 = pbVar14 + 2;
                  BVar3 = ReadFile(*(HANDLE *)((&DAT_180092ee0)[lVar15] + lVar13),&local_res20,2,
                                   &local_68,(LPOVERLAPPED)0x0);
                  if (((BVar3 == 0) && (DVar5 = GetLastError(), DVar5 != 0)) || (local_68 == 0))
                  goto LAB_18001e0b5;
                  if ((*(byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13) & 0x48) != 0) {
                    if (local_res20 == 10) goto LAB_18001e075;
                    pbVar8[0] = 0xd;
                    pbVar8[1] = 0;
                    *(undefined1 *)((&DAT_180092ee0)[lVar15] + 9 + lVar13) = (undefined1)local_res20
                    ;
                    *(undefined1 *)((&DAT_180092ee0)[lVar15] + 0x39 + lVar13) = local_res20._1_1_;
                    *(undefined1 *)((&DAT_180092ee0)[lVar15] + 0x3a + lVar13) = 10;
                    goto LAB_18001e0b8;
                  }
                  if ((pbVar8 == lpMultiByteStr) && (local_res20 == 10)) {
LAB_18001e075:
                    pbVar8[0] = 10;
                    pbVar8[1] = 0;
                    goto LAB_18001e0b8;
                  }
                  _lseeki64_nolock(_FileHandle,-2,1);
                  if (local_res20 != 10) {
LAB_18001e0b5:
                    pbVar11 = pbVar14 + 2;
                    pbVar8[0] = 0xd;
                    pbVar8[1] = 0;
LAB_18001e0b8:
                    pbVar8 = pbVar8 + 2;
                  }
                }
                else {
                  *(short *)pbVar8 = sVar2;
                  pbVar8 = pbVar8 + 2;
                  pbVar11 = pbVar14 + 2;
                }
              }
              iVar12 = (int)pbVar8 - iVar10;
            }
            else {
              if ((local_68 == 0) || (*lpMultiByteStr != 10)) {
                pbVar8 = (byte *)(lVar7 + 8 + lVar13);
                *pbVar8 = *pbVar8 & 0xfb;
              }
              else {
                pbVar8 = (byte *)(lVar7 + 8 + lVar13);
                *pbVar8 = *pbVar8 | 4;
              }
              local_58 = lpMultiByteStr + iVar12;
              pbVar8 = lpMultiByteStr;
              pbVar11 = lpMultiByteStr;
              if (lpMultiByteStr < local_58) {
                do {
                  bVar1 = *pbVar11;
                  if (bVar1 == 0x1a) {
                    if ((*(byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13) & 0x40) == 0) {
                      pbVar11 = (byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13);
                      *pbVar11 = *pbVar11 | 2;
                    }
                    else {
                      *pbVar8 = *pbVar11;
                      pbVar8 = pbVar8 + 1;
                    }
                    break;
                  }
                  if (bVar1 == 0xd) {
                    if (pbVar11 < local_58 + -1) {
                      if (pbVar11[1] == 10) {
                        pbVar14 = pbVar11 + 2;
                        goto LAB_18001dd88;
                      }
LAB_18001ddbd:
                      pbVar14 = pbVar11 + 1;
                      *pbVar8 = 0xd;
                    }
                    else {
                      pbVar14 = pbVar11 + 1;
                      BVar3 = ReadFile(*(HANDLE *)((&DAT_180092ee0)[lVar15] + lVar13),local_res18,1,
                                       &local_68,(LPOVERLAPPED)0x0);
                      if (((BVar3 == 0) && (DVar5 = GetLastError(), DVar5 != 0)) || (local_68 == 0))
                      goto LAB_18001ddbd;
                      if ((*(byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13) & 0x48) == 0) {
                        if ((pbVar8 != lpMultiByteStr) || (local_res18[0] != '\n')) {
                          _lseeki64_nolock(_FileHandle,-1,1);
                          if (local_res18[0] == '\n') goto LAB_18001ddc3;
                          goto LAB_18001ddbd;
                        }
LAB_18001dd88:
                        *pbVar8 = 10;
                      }
                      else {
                        if (local_res18[0] == '\n') goto LAB_18001dd88;
                        *pbVar8 = 0xd;
                        *(char *)((&DAT_180092ee0)[lVar15] + 9 + lVar13) = local_res18[0];
                      }
                    }
                    pbVar8 = pbVar8 + 1;
                  }
                  else {
                    *pbVar8 = bVar1;
                    pbVar8 = pbVar8 + 1;
                    pbVar14 = pbVar11 + 1;
                  }
LAB_18001ddc3:
                  pbVar11 = pbVar14;
                } while (pbVar14 < local_58);
              }
              iVar12 = (int)pbVar8 - iVar10;
              if ((cVar16 == '\x01') && (iVar12 != 0)) {
                if ((pbVar8[-1] & 0x80) != 0) {
                  iVar4 = 1;
                  for (pbVar8 = pbVar8 + -1;
                      (((&DAT_180034640)[*pbVar8] == '\0' && (iVar4 < 5)) &&
                      (lpMultiByteStr <= pbVar8)); pbVar8 = pbVar8 + -1) {
                    iVar4 = iVar4 + 1;
                  }
                  if ((char)(&DAT_180034640)[*pbVar8] == 0) {
                    puVar6 = __doserrno();
                    *puVar6 = 0x2a;
                    goto LAB_18001de59;
                  }
                  if ((char)(&DAT_180034640)[*pbVar8] + 1 == iVar4) {
                    pbVar8 = pbVar8 + iVar4;
                  }
                  else if ((*(byte *)((&DAT_180092ee0)[lVar15] + 8 + lVar13) & 0x48) == 0) {
                    _lseeki64_nolock(_FileHandle,(longlong)-iVar4,1);
                  }
                  else {
                    pbVar11 = pbVar8 + 1;
                    *(byte *)((&DAT_180092ee0)[lVar15] + 9 + lVar13) = *pbVar8;
                    if (1 < iVar4) {
                      bVar1 = *pbVar11;
                      pbVar11 = pbVar8 + 2;
                      *(byte *)((&DAT_180092ee0)[lVar15] + 0x39 + lVar13) = bVar1;
                    }
                    if (iVar4 == 3) {
                      bVar1 = *pbVar11;
                      pbVar11 = pbVar11 + 1;
                      *(byte *)((&DAT_180092ee0)[lVar15] + 0x3a + lVar13) = bVar1;
                    }
                    pbVar8 = pbVar11 + -(longlong)iVar4;
                  }
                }
                iVar10 = (int)pbVar8 - iVar10;
                iVar4 = MultiByteToWideChar(0xfde9,0,(LPCSTR)lpMultiByteStr,iVar10,_DstBuf,
                                            local_60 >> 1);
                if (iVar4 == 0) {
                  DVar5 = GetLastError();
                  _dosmaperr(DVar5);
                  iVar12 = 0;
                  iVar10 = -1;
                }
                else {
                  iVar12 = iVar4 * 2;
                  *(uint *)((&DAT_180092ee0)[lVar15] + 0x48 + lVar13) = (uint)(iVar4 != iVar10);
                  iVar10 = local_64;
                }
                goto LAB_18001e0fb;
              }
            }
            iVar10 = local_64;
          }
LAB_18001e0fb:
          if (lpMultiByteStr != _DstBuf) {
            free(lpMultiByteStr);
          }
          if (iVar10 == -2) {
            iVar10 = iVar12;
          }
          return iVar10;
        }
      }
LAB_18001daa6:
      puVar6 = __doserrno();
      *puVar6 = 0;
      puVar6 = __doserrno();
      *puVar6 = 0x16;
      goto LAB_18001e167;
    }
  }
  puVar6 = __doserrno();
  *puVar6 = 0;
  puVar6 = __doserrno();
  *puVar6 = 9;
LAB_18001e167:
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}



// ===== sub_1E190  _read  size=370 =====

/* Library Function - Single Match
    _read
   
   Library: Visual Studio 2008 Release */

int __cdecl _read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  int iVar1;
  ulong *puVar2;
  longlong lVar3;
  
  if (_FileHandle == -2) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    iVar1 = -1;
  }
  else if ((_FileHandle < 0) || (DAT_180092ec8 <= (uint)_FileHandle)) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    lVar3 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
    if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 9;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      iVar1 = -1;
    }
    else if (_MaxCharCount < 0x80000000) {
      __lock_fhandle(_FileHandle);
      if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
        puVar2 = __doserrno();
        *puVar2 = 9;
        puVar2 = __doserrno();
        *puVar2 = 0;
        iVar1 = -1;
      }
      else {
        iVar1 = _read_nolock(_FileHandle,_DstBuf,_MaxCharCount);
      }
      _unlock_fhandle(_FileHandle);
    }
    else {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 0x16;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      iVar1 = -1;
    }
  }
  return iVar1;
}



// ===== sub_1E304  _fileno  size=54 =====

/* Library Function - Single Match
    _fileno
   
   Library: Visual Studio 2008 Release */

int __cdecl _fileno(FILE *_File)

{
  int iVar1;
  ulong *puVar2;
  
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    iVar1 = _File->_file;
  }
  return iVar1;
}



// ===== sub_1E33C  memcpy_s  size=151 =====

/* Library Function - Single Match
    memcpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  ulong *puVar1;
  ulong uVar2;
  
  if (_MaxCount == 0) {
LAB_18001e359:
    uVar2 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_18001e362:
      puVar1 = __doserrno();
      uVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        memcpy(_Dst,_Src,_MaxCount);
        goto LAB_18001e359;
      }
      FUN_18001e3f0(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_18001e362;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      puVar1 = __doserrno();
      uVar2 = 0x22;
    }
    *puVar1 = uVar2;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return uVar2;
}



// ===== sub_1E3F0  FUN_18001e3f0  size=217 =====

void FUN_18001e3f0(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  uint uVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = param_3;
  if (7 < param_3) {
    param_2 = (param_2 & 0xff) * 0x101010101010101;
    if (0x3f < param_3) {
      uVar1 = -(int)param_1 & 7;
      if (uVar1 != 0) {
        uVar3 = param_3 - uVar1;
        *param_1 = param_2;
      }
      param_1 = (ulonglong *)((ulonglong)uVar1 + (longlong)param_1);
      param_3 = uVar3 & 0x3f;
      uVar3 = uVar3 >> 6;
      if (uVar3 != 0) {
        puVar2 = param_1;
        if (uVar3 < 0x1c00) {
          do {
            *puVar2 = param_2;
            puVar2[1] = param_2;
            puVar2[2] = param_2;
            param_1 = puVar2 + 8;
            puVar2[3] = param_2;
            puVar2[4] = param_2;
            uVar3 = uVar3 - 1;
            puVar2[5] = param_2;
            puVar2[6] = param_2;
            puVar2[7] = param_2;
            puVar2 = param_1;
          } while (uVar3 != 0);
        }
        else {
          do {
            *puVar2 = param_2;
            puVar2[1] = param_2;
            puVar2[2] = param_2;
            param_1 = puVar2 + 8;
            puVar2[3] = param_2;
            puVar2[4] = param_2;
            uVar3 = uVar3 - 1;
            puVar2[5] = param_2;
            puVar2[6] = param_2;
            puVar2[7] = param_2;
            puVar2 = param_1;
          } while (uVar3 != 0);
          LOCK();
          UNLOCK();
        }
      }
    }
    uVar3 = param_3 & 7;
    for (uVar4 = param_3 >> 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_1 = param_2;
      param_1 = param_1 + 1;
    }
  }
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)param_1 = (char)param_2;
    param_1 = (ulonglong *)((longlong)param_1 + 1);
  }
  return;
}



// ===== sub_1E4DC  _ioinit  size=746 =====

/* Library Function - Single Match
    _ioinit
   
   Library: Visual Studio 2008 Release */

int __cdecl _ioinit(void)

{
  DWORD DVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  HANDLE hFile;
  UINT UVar4;
  longlong *plVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  UINT *pUVar10;
  _STARTUPINFOA local_88;
  
  GetStartupInfoA(&local_88);
  puVar3 = _calloc_crt(0x20,0x58);
  if (puVar3 == (undefined8 *)0x0) {
    iVar9 = -1;
  }
  else {
    DAT_180092ec8 = 0x20;
    DAT_180092ee0 = puVar3;
    if (puVar3 < puVar3 + 0x160) {
      do {
        *(undefined1 *)(puVar3 + 1) = 0;
        *puVar3 = 0xffffffffffffffff;
        *(undefined1 *)((longlong)puVar3 + 9) = 10;
        *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
        *(undefined1 *)(puVar3 + 7) = 0;
        *(undefined1 *)((longlong)puVar3 + 0x39) = 10;
        *(undefined1 *)((longlong)puVar3 + 0x3a) = 10;
        *(undefined4 *)(puVar3 + 10) = 0;
        *(undefined1 *)((longlong)puVar3 + 0x4c) = 0;
        puVar3 = puVar3 + 0xb;
      } while (puVar3 < DAT_180092ee0 + 0x160);
    }
    if ((local_88.cbReserved2 != 0) && ((UINT *)local_88.lpReserved2 != (UINT *)0x0)) {
      pUVar10 = (UINT *)((longlong)local_88.lpReserved2 + 4);
      pbVar6 = (byte *)((longlong)(int)*(UINT *)local_88.lpReserved2 + (longlong)pUVar10);
      UVar4 = 0x800;
      if ((int)*(UINT *)local_88.lpReserved2 < 0x800) {
        UVar4 = *(UINT *)local_88.lpReserved2;
      }
      lVar8 = 1;
      while ((int)DAT_180092ec8 < (int)UVar4) {
        puVar3 = _calloc_crt(0x20,0x58);
        if (puVar3 == (undefined8 *)0x0) {
          UVar4 = DAT_180092ec8;
          break;
        }
        (&DAT_180092ee0)[lVar8] = puVar3;
        DAT_180092ec8 = DAT_180092ec8 + 0x20;
        if (puVar3 < puVar3 + 0x160) {
          do {
            *(undefined1 *)(puVar3 + 1) = 0;
            *puVar3 = 0xffffffffffffffff;
            *(undefined1 *)((longlong)puVar3 + 9) = 10;
            *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
            *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) & 0x80;
            *(undefined1 *)((longlong)puVar3 + 0x39) = 10;
            *(undefined1 *)((longlong)puVar3 + 0x3a) = 10;
            *(undefined4 *)(puVar3 + 10) = 0;
            *(undefined1 *)((longlong)puVar3 + 0x4c) = 0;
            puVar3 = puVar3 + 0xb;
          } while (puVar3 < (undefined8 *)((longlong)(&DAT_180092ee0)[lVar8] + 0xb00));
        }
        lVar8 = lVar8 + 1;
      }
      uVar7 = 0;
      if (0 < (int)UVar4) {
        do {
          if ((((*(longlong *)pbVar6 != -1) && (*(longlong *)pbVar6 != -2)) && ((*pUVar10 & 1) != 0)
              ) && (((*pUVar10 & 8) != 0 || (DVar1 = GetFileType(*(HANDLE *)pbVar6), DVar1 != 0))))
          {
            puVar3 = (undefined8 *)
                     ((ulonglong)(uVar7 & 0x1f) * 0x58 +
                     (longlong)(&DAT_180092ee0)[(longlong)(int)uVar7 >> 5]);
            *puVar3 = *(undefined8 *)pbVar6;
            *(byte *)(puVar3 + 1) = (byte)*pUVar10;
            BVar2 = __crtInitCritSecAndSpinCount((LPCRITICAL_SECTION)(puVar3 + 2),4000);
            if (BVar2 == 0) {
              return -1;
            }
            *(int *)((longlong)puVar3 + 0xc) = *(int *)((longlong)puVar3 + 0xc) + 1;
          }
          uVar7 = uVar7 + 1;
          pUVar10 = (UINT *)((longlong)pUVar10 + 1);
          pbVar6 = pbVar6 + 8;
        } while ((int)uVar7 < (int)UVar4);
      }
    }
    iVar9 = 0;
    lVar8 = 0;
    do {
      plVar5 = DAT_180092ee0 + lVar8 * 0xb;
      if ((*plVar5 == -1) || (*plVar5 == -2)) {
        *(undefined1 *)(plVar5 + 1) = 0x81;
        DVar1 = 0xfffffff5 - (iVar9 != 1);
        if (iVar9 == 0) {
          DVar1 = 0xfffffff6;
        }
        hFile = GetStdHandle(DVar1);
        if (((hFile == (HANDLE)0xffffffffffffffff) || (hFile == (HANDLE)0x0)) ||
           (DVar1 = GetFileType(hFile), DVar1 == 0)) {
          *(byte *)(plVar5 + 1) = *(byte *)(plVar5 + 1) | 0x40;
          *plVar5 = -2;
        }
        else {
          *plVar5 = (longlong)hFile;
          if ((DVar1 & 0xff) == 2) {
            *(byte *)(plVar5 + 1) = *(byte *)(plVar5 + 1) | 0x40;
          }
          else if ((DVar1 & 0xff) == 3) {
            *(byte *)(plVar5 + 1) = *(byte *)(plVar5 + 1) | 8;
          }
          BVar2 = __crtInitCritSecAndSpinCount((LPCRITICAL_SECTION)(plVar5 + 2),4000);
          if (BVar2 == 0) {
            return -1;
          }
          *(int *)((longlong)plVar5 + 0xc) = *(int *)((longlong)plVar5 + 0xc) + 1;
        }
      }
      else {
        *(byte *)(plVar5 + 1) = *(byte *)(plVar5 + 1) | 0x80;
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 1;
    } while (lVar8 < 3);
    SetHandleCount(DAT_180092ec8);
    iVar9 = 0;
  }
  return iVar9;
}



// ===== sub_1E7CC  _ioterm  size=107 =====

/* Library Function - Single Match
    _ioterm
   
   Library: Visual Studio 2008 Release */

void __cdecl _ioterm(void)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  
  puVar2 = &DAT_180092ee0;
  do {
    uVar3 = *puVar2;
    uVar1 = uVar3;
    if (uVar3 != 0) {
      for (; uVar3 < uVar1 + 0xb00; uVar3 = uVar3 + 0x58) {
        if (*(int *)(uVar3 + 0xc) != 0) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(uVar3 + 0x10));
        }
        uVar1 = *puVar2;
      }
      free((void *)*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((longlong)puVar2 < 0x1800930e0);
  return;
}



// ===== sub_1E838  _lseek_nolock  size=150 =====

/* Library Function - Single Match
    _lseek_nolock
   
   Library: Visual Studio 2008 Release */

long __cdecl _lseek_nolock(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  DWORD DVar2;
  ulong uVar3;
  HANDLE hFile;
  ulong *puVar4;
  
  hFile = (HANDLE)_get_osfhandle(_FileHandle);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    puVar4 = __doserrno();
    *puVar4 = 9;
  }
  else {
    DVar2 = SetFilePointer(hFile,_Offset,(PLONG)0x0,_Origin);
    if (DVar2 == 0xffffffff) {
      uVar3 = GetLastError();
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 +
                       (ulonglong)(_FileHandle & 0x1f) * 0x58);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
    _dosmaperr(uVar3);
  }
  return -1;
}



// ===== sub_1E8D0  _lseek  size=305 =====

/* Library Function - Single Match
    _lseek
   
   Library: Visual Studio 2008 Release */

long __cdecl _lseek(int _FileHandle,long _Offset,int _Origin)

{
  long lVar1;
  ulong *puVar2;
  longlong lVar3;
  
  if (_FileHandle == -2) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    lVar1 = -1;
  }
  else if ((_FileHandle < 0) || (DAT_180092ec8 <= (uint)_FileHandle)) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    lVar1 = -1;
  }
  else {
    lVar3 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
    if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 9;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      lVar1 = -1;
    }
    else {
      __lock_fhandle(_FileHandle);
      if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
        puVar2 = __doserrno();
        *puVar2 = 9;
        puVar2 = __doserrno();
        *puVar2 = 0;
        lVar1 = -1;
      }
      else {
        lVar1 = _lseek_nolock(_FileHandle,_Offset,_Origin);
      }
      _unlock_fhandle(_FileHandle);
    }
  }
  return lVar1;
}



// ===== sub_1EA04  free  size=61 =====

/* Library Function - Single Match
    free
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl free(void *_Memory)

{
  BOOL BVar1;
  DWORD DVar2;
  ulong uVar3;
  ulong *puVar4;
  
  if ((_Memory != (void *)0x0) && (BVar1 = HeapFree(DAT_1800385d0,0,_Memory), BVar1 == 0)) {
    puVar4 = __doserrno();
    DVar2 = GetLastError();
    uVar3 = _get_errno_from_oserr(DVar2);
    *puVar4 = uVar3;
  }
  return;
}



// ===== sub_1EA44  _close_nolock  size=188 =====

/* Library Function - Single Match
    _close_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _close_nolock(int _FileHandle)

{
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  intptr_t iVar4;
  intptr_t iVar5;
  HANDLE hObject;
  
  iVar4 = _get_osfhandle(_FileHandle);
  if (iVar4 != -1) {
    if (((_FileHandle == 1) && ((*(byte *)(DAT_180092ee0 + 0xb8) & 1) != 0)) ||
       ((_FileHandle == 2 && ((*(byte *)(DAT_180092ee0 + 0x60) & 1) != 0)))) {
      iVar4 = _get_osfhandle(2);
      iVar5 = _get_osfhandle(1);
      if (iVar5 == iVar4) goto LAB_18001eab7;
    }
    hObject = (HANDLE)_get_osfhandle(_FileHandle);
    BVar1 = CloseHandle(hObject);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      goto LAB_18001eab9;
    }
  }
LAB_18001eab7:
  DVar2 = 0;
LAB_18001eab9:
  _free_osfhnd(_FileHandle);
  *(undefined1 *)
   ((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + (ulonglong)(_FileHandle & 0x1f) * 0x58) = 0;
  if (DVar2 == 0) {
    iVar3 = 0;
  }
  else {
    _dosmaperr(DVar2);
    iVar3 = -1;
  }
  return iVar3;
}



// ===== sub_1EB00  _close  size=280 =====

/* Library Function - Single Match
    _close
   
   Library: Visual Studio 2008 Release */

int __cdecl _close(int _FileHandle)

{
  int iVar1;
  ulong *puVar2;
  longlong lVar3;
  
  if (_FileHandle == -2) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    iVar1 = -1;
  }
  else if ((_FileHandle < 0) || (DAT_180092ec8 <= (uint)_FileHandle)) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    lVar3 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
    if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 9;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      iVar1 = -1;
    }
    else {
      __lock_fhandle(_FileHandle);
      if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
        puVar2 = __doserrno();
        *puVar2 = 9;
        iVar1 = -1;
      }
      else {
        iVar1 = _close_nolock(_FileHandle);
      }
      _unlock_fhandle(_FileHandle);
    }
  }
  return iVar1;
}



// ===== sub_1EC18  _freebuf  size=55 =====

/* Library Function - Single Match
    _freebuf
   
   Library: Visual Studio 2008 Release */

void __cdecl _freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83) != 0) && ((_File->_flag & 8) != 0)) {
    free(_File->_base);
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



// ===== sub_1EC50  _vswprintf_helper  size=291 =====

/* Library Function - Single Match
    _vswprintf_helper
   
   Library: Visual Studio 2008 Release */

ulonglong _vswprintf_helper(undefined *param_1,char *param_2,ulonglong param_3,longlong param_4,
                           undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  ulong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  FILE local_38;
  
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (char *)0x0)))) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return 0xffffffff;
  }
  local_38._flag = 0x42;
  if (param_3 < 0x40000000) {
    local_38._cnt = (int)param_3 * 2;
  }
  else {
    local_38._cnt = 0x7fffffff;
  }
  local_38._ptr = param_2;
  local_38._base = param_2;
  uVar3 = (*(code *)param_1)(&local_38,param_4,param_5,param_6);
  uVar4 = uVar3 & 0xffffffff;
  if (param_2 == (char *)0x0) {
    return uVar3;
  }
  if (-1 < (int)uVar3) {
    local_38._cnt = local_38._cnt + -1;
    if (local_38._cnt < 0) {
      iVar1 = _flsbuf(0,&local_38);
      if (iVar1 == -1) goto LAB_18001ed4e;
    }
    else {
      *local_38._ptr = '\0';
      local_38._ptr = local_38._ptr + 1;
    }
    local_38._cnt = local_38._cnt + -1;
    if (-1 < local_38._cnt) {
      *local_38._ptr = '\0';
      goto LAB_18001ed5d;
    }
    iVar1 = _flsbuf(0,&local_38);
    if (iVar1 != -1) goto LAB_18001ed5d;
  }
LAB_18001ed4e:
  (param_2 + param_3 * 2 + -2)[0] = '\0';
  (param_2 + param_3 * 2 + -2)[1] = '\0';
  uVar4 = (ulonglong)((-1 < local_38._cnt) - 2);
LAB_18001ed5d:
  return uVar4;
}



// ===== sub_1ED74  FID_conflict:_vswprintf_c_l  size=53 =====

/* Library Function - Multiple Matches With Different Base Names
    _vswprintf_c_l
    _vswprintf_p_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
FID_conflict__vswprintf_c_l
          (wchar_t *_DstBuf,size_t _MaxCount,wchar_t *_Format,_locale_t _Locale,va_list _ArgList)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = _vswprintf_helper(_woutput_l,(char *)_DstBuf,_MaxCount,(longlong)_Format,_Locale,_ArgList)
  ;
  iVar1 = (int)uVar2;
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



// ===== sub_1EDAC  __GSHandlerCheckCommon  size=99 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __GSHandlerCheckCommon
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

longlong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  lVar2 = (ulonglong)*(uint *)(lVar1 + 8) + *(longlong *)(param_2 + 8);
  if ((*(byte *)(lVar2 + 3) & 0xf) != 0) {
    lVar1 = (longlong)(int)(*(byte *)(lVar2 + 3) & 0xfffffff0);
  }
  return lVar1;
}



// ===== sub_1EE10  __GSHandlerCheck  size=29 =====

/* Library Function - Single Match
    __GSHandlerCheck
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2019 Release */

undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}



// ===== sub_1EE30  fwprintf  size=198  [varargs] =====

/* Library Function - Single Match
    fwprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl fwprintf(FILE *_File,wchar_t *_Format,...)

{
  int _Flag;
  int iVar1;
  ulong *puVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  if (_File == (FILE *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else if (_Format == (wchar_t *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    _lock_file(_File);
    _Flag = _stbuf(_File);
    iVar1 = _woutput_l(_File,_Format,(_locale_t)0x0,(va_list)&local_res18);
    _ftbuf(_Flag,_File);
    _unlock_file(_File);
  }
  return iVar1;
}



// ===== sub_1EEF8  setvbuf  size=363 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    setvbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl setvbuf(FILE *_File,char *_Buf,int _Mode,size_t _Size)

{
  ulong *puVar1;
  ulonglong _Size_00;
  int iVar2;
  
  iVar2 = 0;
  if (_File == (FILE *)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return -1;
  }
  if (((_Mode != 4) && (_Mode != 0)) && (_Mode != 0x40)) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return -1;
  }
  if (((_Mode == 0) || (_Mode == 0x40)) && (0x7ffffffd < _Size - 2)) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return -1;
  }
  _Size_00 = _Size & 0xfffffffffffffffe;
  _lock_file(_File);
  _flush(_File);
  _freebuf(_File);
  _File->_flag = _File->_flag & 0xffffc2f3;
  if ((_Mode & 4U) == 0) {
    if (_Buf == (char *)0x0) {
      _Buf = _malloc_crt(_Size_00);
      if ((int *)_Buf == (int *)0x0) {
        _DAT_180037e88 = _DAT_180037e88 + 1;
        iVar2 = -1;
        goto LAB_18001f045;
      }
      _File->_flag = _File->_flag | 0x408;
    }
    else {
      _File->_flag = _File->_flag | 0x500;
    }
  }
  else {
    _File->_flag = _File->_flag | 4;
    _Buf = (char *)&_File->_charbuf;
    _Size_00 = 2;
  }
  _File->_bufsiz = (int)_Size_00;
  _File->_base = _Buf;
  _File->_ptr = _Buf;
  _File->_cnt = 0;
LAB_18001f045:
  _unlock_file(_File);
  return iVar2;
}



// ===== sub_1F064  FUN_18001f064  size=160 =====

void FUN_18001f064(void)

{
  longlong lVar1;
  _EXCEPTION_POINTERS local_588;
  EXCEPTION_RECORD local_578;
  _CONTEXT local_4d8;
  
  if (((byte)DAT_180034798 & 1) != 0) {
    _NMSG_WRITE(10);
  }
  lVar1 = FUN_18001f510();
  if (lVar1 != 0) {
    FUN_18001f51c(0x16);
  }
  if (((byte)DAT_180034798 & 2) != 0) {
    RtlCaptureContext(&local_4d8);
    FUN_18001e3f0((ulonglong *)&local_578,0,0x98);
    local_588.ExceptionRecord = &local_578;
    local_578.ExceptionCode = 0x40000015;
    local_588.ContextRecord = &local_4d8;
    SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
    UnhandledExceptionFilter(&local_588);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18001f46c(3);
}



// ===== sub_1F108  _set_abort_behavior  size=28 =====

/* Library Function - Single Match
    _set_abort_behavior
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

uint __cdecl _set_abort_behavior(uint _Flags,uint _Mask)

{
  uint uVar1;
  
  uVar1 = DAT_180034798;
  DAT_180034798 = ~_Mask & DAT_180034798 | _Flags & _Mask;
  return uVar1;
}



// ===== sub_1F124  _amsg_exit  size=45 =====

/* Library Function - Single Match
    _amsg_exit
   
   Library: Visual Studio 2008 Release */

void __cdecl _amsg_exit(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  _FF_MSGBANNER();
  _NMSG_WRITE(param_1);
  UNRECOVERED_JUMPTABLE = DecodePointer(PTR_FUN_1800347a0);
                    /* WARNING: Could not recover jumptable at 0x00018001f14e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0xff);
  return;
}



// ===== sub_1F154  __crtCorExitProcess  size=57 =====

/* Library Function - Single Match
    __crtCorExitProcess
   
   Library: Visual Studio 2008 Release */

void __cdecl __crtCorExitProcess(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleW(L"mscoree.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"CorExitProcess");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)((ulonglong)(uint)param_1);
    }
  }
  return;
}



// ===== sub_1F190  __crtExitProcess  size=21 =====

/* Library Function - Single Match
    __crtExitProcess
   
   Library: Visual Studio 2008 Release */

void __cdecl __crtExitProcess(int param_1)

{
  __crtCorExitProcess(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



// ===== sub_1F1A8  FUN_18001f1a8  size=10 =====

void FUN_18001f1a8(void)

{
  _lock(8);
  return;
}



// ===== sub_1F1B4  FUN_18001f1b4  size=10 =====

void FUN_18001f1b4(void)

{
  FUN_180021c18(8);
  return;
}



// ===== sub_1F1C0  _initterm  size=51 =====

/* Library Function - Single Match
    _initterm
   
   Library: Visual Studio 2008 Release */

void _initterm(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 < param_2) {
    do {
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)();
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  return;
}



// ===== sub_1F1F4  _initterm_e  size=57 =====

/* Library Function - Single Match
    _initterm_e
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void _initterm_e(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while ((param_1 < param_2 && (iVar1 == 0))) {
    if ((code *)*param_1 != (code *)0x0) {
      iVar1 = (*(code *)*param_1)();
    }
    param_1 = param_1 + 1;
  }
  return;
}



// ===== sub_1F230  _cinit  size=175 =====

/* Library Function - Single Match
    _cinit
   
   Library: Visual Studio 2008 Release */

int __cdecl _cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined8 *puVar3;
  
  if (DAT_180092eb8 != (code *)0x0) {
    BVar1 = _IsNonwritableInCurrentImage((PBYTE)&DAT_180092eb8);
    if (BVar1 != 0) {
      (*DAT_180092eb8)(param_1);
    }
  }
  _initp_misc_cfltcvt_tab();
  iVar2 = _initterm_e((undefined8 *)&DAT_18002b348,(undefined8 *)&DAT_18002b368);
  if (iVar2 == 0) {
    atexit(FUN_180022340);
    for (puVar3 = &DAT_18002b2c8; puVar3 < &DAT_18002b340; puVar3 = puVar3 + 1) {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
    }
    if (DAT_180092ec0 != (code *)0x0) {
      BVar1 = _IsNonwritableInCurrentImage((PBYTE)&DAT_180092ec0);
      if (BVar1 != 0) {
        (*DAT_180092ec0)(0,2);
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



// ===== sub_1F2E0  doexit  size=393 =====

/* Library Function - Single Match
    doexit
   
   Library: Visual Studio 2008 Release */

void doexit(UINT param_1,int param_2,int param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  _lock(8);
  if (DAT_180037ee0 != 1) {
    DAT_180037edc = 1;
    DAT_180037ed8 = (undefined1)param_3;
    if (param_2 == 0) {
      plVar1 = DecodePointer(DAT_180092ea8);
      if (plVar1 != (longlong *)0x0) {
        plVar2 = DecodePointer(DAT_180092ea0);
        plVar7 = plVar2;
        plVar8 = plVar1;
LAB_18001f376:
        plVar2 = plVar2 + -1;
        if (plVar1 <= plVar2) goto code_r0x00018001f384;
        goto LAB_18001f390;
      }
LAB_18001f3f1:
      _initterm((undefined8 *)&DAT_18002b370,(undefined8 *)&DAT_18002b388);
    }
    _initterm((undefined8 *)&DAT_18002b390,(undefined8 *)&DAT_18002b398);
  }
  if (param_3 == 0) {
    DAT_180037ee0 = 1;
    FUN_180021c18(8);
    __crtCorExitProcess(param_1);
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_180021c18(8);
  return;
code_r0x00018001f384:
  lVar3 = FUN_18001fe4c();
  if (*plVar2 != lVar3) {
LAB_18001f390:
    if (plVar1 <= plVar2) {
      pcVar4 = DecodePointer((PVOID)*plVar2);
      lVar3 = FUN_18001fe4c();
      *plVar2 = lVar3;
      (*pcVar4)();
      plVar5 = DecodePointer(DAT_180092ea8);
      plVar6 = DecodePointer(DAT_180092ea0);
      if ((plVar8 != plVar5) || (plVar7 != plVar6)) {
        plVar1 = plVar5;
        plVar2 = plVar6;
        plVar7 = plVar6;
        plVar8 = plVar5;
      }
      goto LAB_18001f376;
    }
    goto LAB_18001f3f1;
  }
  goto LAB_18001f376;
}



// ===== sub_1F46C  FUN_18001f46c  size=12 =====

void FUN_18001f46c(UINT param_1)

{
  doexit(param_1,1,0);
  return;
}



// ===== sub_1F478  _cexit  size=13 =====

/* Library Function - Single Match
    _cexit
   
   Library: Visual Studio 2008 Release */

void __cdecl _cexit(void)

{
  doexit(0,0,1);
  return;
}



// ===== sub_1F488  _init_pointers  size=103 =====

/* Library Function - Single Match
    _init_pointers
   
   Library: Visual Studio 2008 Release */

void __cdecl _init_pointers(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18001fe4c();
  FUN_180021924(uVar1);
  FUN_180024714(uVar1);
  FUN_18001cdbc(uVar1);
  FUN_180020b0c(uVar1);
  FUN_1800258a4(uVar1);
  _initp_misc_winsig(uVar1);
  FUN_1800223e4();
  _initp_eh_hooks();
  PTR_FUN_1800347a0 = EncodePointer(FUN_18001f46c);
  return;
}



// ===== sub_1F4F0  _initp_misc_winsig  size=29 =====

/* Library Function - Single Match
    _initp_misc_winsig
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void _initp_misc_winsig(undefined8 param_1)

{
  DAT_180037ee8 = param_1;
  DAT_180037ef0 = param_1;
  DAT_180037ef8 = param_1;
  DAT_180037f00 = param_1;
  return;
}



// ===== sub_1F510  FUN_18001f510  size=12 =====

void FUN_18001f510(void)

{
  DecodePointer(DAT_180037ef8);
  return;
}



// ===== sub_1F51C  FUN_18001f51c  size=624 =====

undefined8 FUN_18001f51c(int param_1)

{
  void *pvVar1;
  bool bVar2;
  ulong *puVar3;
  _ptiddata p_Var4;
  code *pcVar5;
  undefined8 uVar6;
  void *pvVar7;
  PVOID Ptr;
  int iVar8;
  undefined8 *puVar9;
  int local_res8;
  void *local_30;
  
  bVar2 = false;
  local_res8 = 0;
  p_Var4 = (_ptiddata)0x0;
  if (param_1 == 2) {
    puVar9 = &DAT_180037ee8;
    Ptr = DAT_180037ee8;
    goto LAB_18001f668;
  }
  if (param_1 == 4) {
LAB_18001f5f3:
    p_Var4 = _getptd_noexit();
    if (p_Var4 == (_ptiddata)0x0) {
      return 0xffffffff;
    }
    pvVar1 = p_Var4->_pxcptacttab;
    pvVar7 = pvVar1;
    do {
      if (*(int *)((longlong)pvVar7 + 4) == param_1) break;
      pvVar7 = (void *)((longlong)pvVar7 + 0x10);
    } while (pvVar7 < (void *)((longlong)DAT_180034b90 * 0x10 + (longlong)pvVar1));
    if (((void *)((longlong)DAT_180034b90 * 0x10 + (longlong)pvVar1) <= pvVar7) ||
       (*(int *)((longlong)pvVar7 + 4) != param_1)) {
      pvVar7 = (void *)0x0;
    }
    puVar9 = (undefined8 *)((longlong)pvVar7 + 8);
    pcVar5 = (code *)*puVar9;
  }
  else {
    if (param_1 == 6) {
LAB_18001f5da:
      puVar9 = &DAT_180037ef8;
      Ptr = DAT_180037ef8;
    }
    else {
      if ((param_1 == 8) || (param_1 == 0xb)) goto LAB_18001f5f3;
      if (param_1 == 0xf) {
        puVar9 = &DAT_180037f00;
        Ptr = DAT_180037f00;
      }
      else {
        if (param_1 != 0x15) {
          if (param_1 != 0x16) {
            puVar3 = __doserrno();
            *puVar3 = 0x16;
            _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            return 0xffffffff;
          }
          goto LAB_18001f5da;
        }
        puVar9 = &DAT_180037ef0;
        Ptr = DAT_180037ef0;
      }
    }
LAB_18001f668:
    local_res8 = 1;
    bVar2 = true;
    pcVar5 = DecodePointer(Ptr);
  }
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18001f46c(3);
  }
  if (bVar2) {
    _lock(0);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (param_1 == 4)) {
    local_30 = p_Var4->_tpxcptinfoptrs;
    p_Var4->_tpxcptinfoptrs = (void *)0x0;
    if (param_1 == 8) {
      local_res8 = p_Var4->_tfpecode;
      p_Var4->_tfpecode = 0x8c;
    }
  }
  if (param_1 == 8) {
    for (iVar8 = DAT_180034b84; iVar8 < DAT_180034b84 + DAT_180034b88; iVar8 = iVar8 + 1) {
      *(undefined8 *)((longlong)p_Var4->_pxcptacttab + (longlong)iVar8 * 0x10 + 8) = 0;
    }
  }
  else {
    uVar6 = FUN_18001fe4c();
    *puVar9 = uVar6;
  }
  if (bVar2) {
    FUN_180021c18(0);
  }
  if (param_1 == 8) {
    (*pcVar5)(8,p_Var4->_tfpecode);
  }
  else {
    (*pcVar5)(param_1);
    if ((param_1 != 0xb) && (param_1 != 4)) {
      return 0;
    }
  }
  p_Var4->_tpxcptinfoptrs = local_30;
  if (param_1 == 8) {
    p_Var4->_tfpecode = local_res8;
  }
  return 0;
}



// ===== sub_1F790  FID_conflict:__crtMessageBoxA  size=500 =====

/* Library Function - Multiple Matches With Different Base Names
    __crtMessageBoxA
    __crtMessageBoxW
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  PVOID pvVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  code *pcVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 local_res20 [8];
  undefined1 local_38 [8];
  byte local_30;
  
  pvVar2 = (PVOID)FUN_18001fe4c();
  lVar7 = 0;
  if (DAT_180037f10 == (PVOID)0x0) {
    hModule = LoadLibraryW(L"USER32.DLL");
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    pFVar3 = GetProcAddress(hModule,"MessageBoxW");
    if (pFVar3 == (FARPROC)0x0) {
      return 0;
    }
    DAT_180037f10 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_180037f18 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_180037f20 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetUserObjectInformationW");
    DAT_180037f30 = EncodePointer(pFVar3);
    if (DAT_180037f30 != (PVOID)0x0) {
      pFVar3 = GetProcAddress(hModule,"GetProcessWindowStation");
      DAT_180037f28 = EncodePointer(pFVar3);
    }
  }
  if ((DAT_180037f28 != pvVar2) && (DAT_180037f30 != pvVar2)) {
    pcVar4 = DecodePointer(DAT_180037f28);
    pcVar5 = DecodePointer(DAT_180037f30);
    if (((pcVar4 != (code *)0x0) && (pcVar5 != (code *)0x0)) &&
       (((lVar6 = (*pcVar4)(), lVar6 == 0 ||
         (iVar1 = (*pcVar5)(lVar6,1,local_38,0xc,local_res20), iVar1 == 0)) || ((local_30 & 1) == 0)
        ))) {
      _UType = _UType | 0x200000;
      goto LAB_18001f94a;
    }
  }
  if ((((DAT_180037f18 != pvVar2) && (pcVar4 = DecodePointer(DAT_180037f18), pcVar4 != (code *)0x0))
      && (lVar7 = (*pcVar4)(), lVar7 != 0)) &&
     ((DAT_180037f20 != pvVar2 && (pcVar4 = DecodePointer(DAT_180037f20), pcVar4 != (code *)0x0))))
  {
    lVar7 = (*pcVar4)(lVar7);
  }
LAB_18001f94a:
  pcVar4 = DecodePointer(DAT_180037f10);
  if (pcVar4 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*pcVar4)(lVar7,_LpText,_LpCaption,_UType);
  return iVar1;
}



// ===== sub_1F984  xtow_s  size=283 =====

/* Library Function - Single Match
    xtow_s
   
   Library: Visual Studio 2008 Release */

ulong xtow_s(uint param_1,short *param_2,ulonglong param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  short *psVar2;
  ulong *puVar3;
  ulonglong uVar4;
  short sVar5;
  ulong uVar6;
  short *psVar7;
  short *psVar8;
  
  if ((param_2 != (short *)0x0) && (param_3 != 0)) {
    *param_2 = 0;
    if (param_3 <= (ulonglong)(param_5 != 0) + 1) {
      puVar3 = __doserrno();
      uVar6 = 0x22;
      goto LAB_18001f9b4;
    }
    uVar6 = 0x22;
    if (param_4 - 2 < 0x23) {
      psVar7 = param_2;
      if (param_5 != 0) {
        psVar7 = param_2 + 1;
        *param_2 = 0x2d;
        param_1 = -param_1;
      }
      uVar4 = (ulonglong)(param_5 != 0);
      psVar2 = psVar7;
      do {
        psVar8 = psVar2;
        uVar1 = (ulonglong)param_1;
        param_1 = param_1 / param_4;
        sVar5 = (short)(uVar1 % (ulonglong)param_4);
        if ((uint)(uVar1 % (ulonglong)param_4) < 10) {
          sVar5 = sVar5 + 0x30;
        }
        else {
          sVar5 = sVar5 + 0x57;
        }
        *psVar8 = sVar5;
        uVar4 = uVar4 + 1;
      } while ((param_1 != 0) && (psVar2 = psVar8 + 1, uVar4 < param_3));
      if (uVar4 < param_3) {
        psVar8[1] = 0;
        do {
          sVar5 = *psVar8;
          *psVar8 = *psVar7;
          *psVar7 = sVar5;
          psVar7 = psVar7 + 1;
          psVar8 = psVar8 + -1;
        } while (psVar7 < psVar8);
        return 0;
      }
      *param_2 = 0;
      puVar3 = __doserrno();
      goto LAB_18001f9b4;
    }
  }
  puVar3 = __doserrno();
  uVar6 = 0x16;
LAB_18001f9b4:
  *puVar3 = uVar6;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return uVar6;
}



// ===== sub_1FAA0  _itow_s  size=39 =====

/* Library Function - Single Match
    _itow_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _itow_s(int _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  ulong uVar1;
  int iVar2;
  
  if ((_Radix == 10) && (_Val < 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  uVar1 = xtow_s(_Val,_DstBuf,_SizeInWords,_Radix,iVar2);
  return uVar1;
}



// ===== sub_1FAC8  wcsncat_s  size=259 =====

/* Library Function - Single Match
    wcsncat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl wcsncat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  wchar_t wVar1;
  ulong *puVar2;
  rsize_t rVar3;
  ulong uVar4;
  wchar_t *pwVar5;
  bool bVar6;
  
  if (_MaxCount == 0) {
    if (_Dst == (wchar_t *)0x0) {
      if (_SizeInWords == 0) {
        return 0;
      }
    }
    else {
LAB_18001faf2:
      if (_SizeInWords != 0) {
        if ((_MaxCount == 0) || (_Src != (wchar_t *)0x0)) {
          rVar3 = _SizeInWords;
          pwVar5 = _Dst;
          do {
            if (*pwVar5 == L'\0') break;
            pwVar5 = pwVar5 + 1;
            rVar3 = rVar3 - 1;
          } while (rVar3 != 0);
          if (rVar3 != 0) {
            if (_MaxCount == 0xffffffffffffffff) {
              do {
                wVar1 = *_Src;
                _Src = _Src + 1;
                *pwVar5 = wVar1;
                pwVar5 = pwVar5 + 1;
                if (wVar1 == L'\0') break;
                rVar3 = rVar3 - 1;
              } while (rVar3 != 0);
            }
            else {
              bVar6 = _MaxCount == 0;
              if (!bVar6) {
                do {
                  wVar1 = *_Src;
                  _Src = _Src + 1;
                  *pwVar5 = wVar1;
                  pwVar5 = pwVar5 + 1;
                  if ((wVar1 == L'\0') || (rVar3 = rVar3 - 1, rVar3 == 0)) break;
                  _MaxCount = _MaxCount - 1;
                } while (_MaxCount != 0);
                bVar6 = _MaxCount == 0;
              }
              if (bVar6) {
                *pwVar5 = L'\0';
              }
            }
            if (rVar3 != 0) {
              return 0;
            }
            if (_MaxCount == 0xffffffffffffffff) {
              _Dst[_SizeInWords - 1] = L'\0';
              return 0x50;
            }
            *_Dst = L'\0';
            puVar2 = __doserrno();
            uVar4 = 0x22;
            goto LAB_18001fb0e;
          }
        }
        *_Dst = L'\0';
      }
    }
  }
  else if (_Dst != (wchar_t *)0x0) goto LAB_18001faf2;
  puVar2 = __doserrno();
  uVar4 = 0x16;
LAB_18001fb0e:
  *puVar2 = uVar4;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return uVar4;
}



// ===== sub_1FBCC  wcsncpy_s  size=234 =====

/* Library Function - Single Match
    wcsncpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl wcsncpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  wchar_t wVar1;
  ulong *puVar2;
  ulong uVar3;
  rsize_t rVar4;
  wchar_t *pwVar5;
  
  if (_MaxCount == 0) {
    if (_Dst == (wchar_t *)0x0) {
      if (_SizeInWords == 0) {
        return 0;
      }
    }
    else {
LAB_18001fbf3:
      if (_SizeInWords != 0) {
        if (_MaxCount == 0) {
          *_Dst = L'\0';
          return 0;
        }
        if (_Src != (wchar_t *)0x0) {
          rVar4 = _SizeInWords;
          pwVar5 = _Dst;
          if (_MaxCount == 0xffffffffffffffff) {
            do {
              wVar1 = *_Src;
              _Src = _Src + 1;
              *pwVar5 = wVar1;
              pwVar5 = pwVar5 + 1;
              if (wVar1 == L'\0') break;
              rVar4 = rVar4 - 1;
            } while (rVar4 != 0);
          }
          else {
            do {
              wVar1 = *_Src;
              _Src = _Src + 1;
              *pwVar5 = wVar1;
              pwVar5 = pwVar5 + 1;
              if ((wVar1 == L'\0') || (rVar4 = rVar4 - 1, rVar4 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pwVar5 = L'\0';
            }
          }
          if (rVar4 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffffffffffff) {
            _Dst[_SizeInWords - 1] = L'\0';
            return 0x50;
          }
          *_Dst = L'\0';
          puVar2 = __doserrno();
          uVar3 = 0x22;
          goto LAB_18001fc14;
        }
        *_Dst = L'\0';
      }
    }
  }
  else if (_Dst != (wchar_t *)0x0) goto LAB_18001fbf3;
  puVar2 = __doserrno();
  uVar3 = 0x16;
LAB_18001fc14:
  *puVar2 = uVar3;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return uVar3;
}



// ===== sub_1FCB8  FUN_18001fcb8  size=25 =====

longlong FUN_18001fcb8(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return ((longlong)psVar2 - (longlong)param_1 >> 1) + -1;
}



// ===== sub_1FCD4  wcscat_s  size=155 =====

/* Library Function - Single Match
    wcscat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl wcscat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  ulong *puVar2;
  wchar_t *pwVar3;
  ulong uVar4;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    pwVar3 = _Dst;
    if (_Src == (wchar_t *)0x0) {
      *_Dst = L'\0';
    }
    else {
      do {
        if (*pwVar3 == L'\0') break;
        pwVar3 = pwVar3 + 1;
        _SizeInWords = _SizeInWords - 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        do {
          wVar1 = *_Src;
          _Src = _Src + 1;
          *pwVar3 = wVar1;
          pwVar3 = pwVar3 + 1;
          if (wVar1 == L'\0') break;
          _SizeInWords = _SizeInWords - 1;
        } while (_SizeInWords != 0);
        if (_SizeInWords != 0) {
          return 0;
        }
        *_Dst = L'\0';
        puVar2 = __doserrno();
        uVar4 = 0x22;
        goto LAB_18001fcff;
      }
      *_Dst = L'\0';
    }
  }
  puVar2 = __doserrno();
  uVar4 = 0x16;
LAB_18001fcff:
  *puVar2 = uVar4;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return uVar4;
}



// ===== sub_1FD70  wcscpy_s  size=129 =====

/* Library Function - Single Match
    wcscpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl wcscpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  ulong *puVar2;
  ulong uVar3;
  wchar_t *pwVar4;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    if (_Src != (wchar_t *)0x0) {
      pwVar4 = _Dst;
      do {
        wVar1 = *_Src;
        _Src = _Src + 1;
        *pwVar4 = wVar1;
        pwVar4 = pwVar4 + 1;
        if (wVar1 == L'\0') break;
        _SizeInWords = _SizeInWords - 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        return 0;
      }
      *_Dst = L'\0';
      puVar2 = __doserrno();
      uVar3 = 0x22;
      goto LAB_18001fd98;
    }
    *_Dst = L'\0';
  }
  puVar2 = __doserrno();
  uVar3 = 0x16;
LAB_18001fd98:
  *puVar2 = uVar3;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return uVar3;
}



// ===== sub_1FDF4  _set_error_mode  size=80 =====

/* Library Function - Single Match
    _set_error_mode
   
   Library: Visual Studio 2008 Release */

int __cdecl _set_error_mode(int _Mode)

{
  int iVar1;
  ulong *puVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar1 = DAT_1800378ec;
      DAT_1800378ec = _Mode;
      return iVar1;
    }
    if (_Mode == 3) {
      return DAT_1800378ec;
    }
  }
  puVar2 = __doserrno();
  *puVar2 = 0x16;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}



// ===== sub_1FE4C  FUN_18001fe4c  size=9 =====

void FUN_18001fe4c(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018001fe4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EncodePointer((PVOID)0x0);
  return;
}



// ===== sub_1FE60  FUN_18001fe60  size=3 =====

undefined8 FUN_18001fe60(void)

{
  return 0;
}



// ===== sub_1FE64  _mtterm  size=37 =====

/* Library Function - Single Match
    _mtterm
   
   Library: Visual Studio 2008 Release */

void __cdecl _mtterm(void)

{
  if (DAT_1800347a8 != 0xffffffff) {
    FlsFree(DAT_1800347a8);
    DAT_1800347a8 = 0xffffffff;
  }
  _mtdeletelocks();
  return;
}



// ===== sub_1FE8C  _initptd  size=178 =====

/* Library Function - Single Match
    _initptd
   
   Library: Visual Studio 2008 Release */

void __cdecl _initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  _Ptd->_pxcptacttab = &DAT_18002be30;
  _Ptd->_holdrand = 1;
  _Ptd->_ownlocale = 1;
  *(undefined1 *)((_Ptd->_setloc_data)._cachein + 8) = 0x43;
  *(undefined1 *)((longlong)(_Ptd->_setloc_data)._cachein + 0x93) = 0x43;
  _Ptd->ptmbcinfo = (pthreadmbcinfo)&DAT_180034ba0;
  _lock(0xd);
  LOCK();
  _Ptd->ptmbcinfo->refcount = _Ptd->ptmbcinfo->refcount + 1;
  UNLOCK();
  FUN_180021c18(0xd);
  _lock(0xc);
  _Ptd->ptlocinfo = _Locale;
  if (_Locale == (pthreadlocinfo)0x0) {
    _Ptd->ptlocinfo = (pthreadlocinfo)PTR_DAT_180035250;
  }
  __addlocaleref(&_Ptd->ptlocinfo->refcount);
  FUN_180021c18(0xc);
  return;
}



// ===== sub_1FF40  _getptd_noexit  size=132 =====

/* Library Function - Single Match
    _getptd_noexit
   
   Library: Visual Studio 2008 Release */

_ptiddata __cdecl _getptd_noexit(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  DWORD DVar2;
  _ptiddata _Ptd;
  
  dwErrCode = GetLastError();
  _Ptd = FlsGetValue(DAT_1800347a8);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc_crt(1,0x2c8);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = FlsSetValue(DAT_1800347a8,_Ptd);
      if (BVar1 == 0) {
        free(_Ptd);
        _Ptd = (_ptiddata)0x0;
      }
      else {
        _initptd(_Ptd,(pthreadlocinfo)0x0);
        DVar2 = GetCurrentThreadId();
        _Ptd->_thandle = 0xffffffffffffffff;
        _Ptd->_tid = DVar2;
      }
    }
  }
  SetLastError(dwErrCode);
  return _Ptd;
}



// ===== sub_1FFC4  _getptd  size=36 =====

/* Library Function - Single Match
    _getptd
   
   Library: Visual Studio 2008 Release */

_ptiddata __cdecl _getptd(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    _amsg_exit(0x10);
  }
  return p_Var1;
}



// ===== sub_1FFE8  _freefls  size=309 =====

/* Library Function - Single Match
    _freefls
   
   Library: Visual Studio 2008 Release */

void __stdcall _freefls(void *_PerFiberData)

{
  int *piVar1;
  
  if (_PerFiberData != (void *)0x0) {
    if (*(void **)((longlong)_PerFiberData + 0x38) != (void *)0x0) {
      free(*(void **)((longlong)_PerFiberData + 0x38));
    }
    if (*(void **)((longlong)_PerFiberData + 0x48) != (void *)0x0) {
      free(*(void **)((longlong)_PerFiberData + 0x48));
    }
    if (*(void **)((longlong)_PerFiberData + 0x58) != (void *)0x0) {
      free(*(void **)((longlong)_PerFiberData + 0x58));
    }
    if (*(void **)((longlong)_PerFiberData + 0x68) != (void *)0x0) {
      free(*(void **)((longlong)_PerFiberData + 0x68));
    }
    if (*(void **)((longlong)_PerFiberData + 0x70) != (void *)0x0) {
      free(*(void **)((longlong)_PerFiberData + 0x70));
    }
    if (*(void **)((longlong)_PerFiberData + 0x78) != (void *)0x0) {
      free(*(void **)((longlong)_PerFiberData + 0x78));
    }
    if (*(void **)((longlong)_PerFiberData + 0x80) != (void *)0x0) {
      free(*(void **)((longlong)_PerFiberData + 0x80));
    }
    if (*(undefined **)((longlong)_PerFiberData + 0xa0) != &DAT_18002be30) {
      free(*(undefined **)((longlong)_PerFiberData + 0xa0));
    }
    _lock(0xd);
    piVar1 = *(int **)((longlong)_PerFiberData + 0xb8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((*piVar1 == 0) && (piVar1 != &DAT_180034ba0)) {
        free(piVar1);
      }
    }
    FUN_180021c18(0xd);
    _lock(0xc);
    piVar1 = *(int **)((longlong)_PerFiberData + 0xc0);
    if (piVar1 != (int *)0x0) {
      __removelocaleref(piVar1);
      if (((piVar1 != (int *)PTR_DAT_180035250) && (piVar1 != (int *)&DAT_1800350f0)) &&
         (*piVar1 == 0)) {
        __freetlocinfo(piVar1);
      }
    }
    FUN_180021c18(0xc);
    free(_PerFiberData);
  }
  return;
}



// ===== sub_20120  _freeptd  size=62 =====

/* Library Function - Single Match
    _freeptd
   
   Library: Visual Studio 2008 Release */

void __cdecl _freeptd(_ptiddata _Ptd)

{
  if (DAT_1800347a8 != 0xffffffff) {
    if (_Ptd == (_ptiddata)0x0) {
      _Ptd = FlsGetValue(DAT_1800347a8);
    }
    FlsSetValue(DAT_1800347a8,(PVOID)0x0);
    _freefls(_Ptd);
  }
  return;
}



// ===== sub_20160  _mtinit  size=129 =====

/* Library Function - Single Match
    _mtinit
   
   Library: Visual Studio 2008 Release */

int __cdecl _mtinit(void)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  _ptiddata _Ptd;
  
  _init_pointers();
  iVar1 = _mtinitlocks();
  if ((((iVar1 == 0) || (DAT_1800347a8 = FlsAlloc(_freefls), DAT_1800347a8 == 0xffffffff)) ||
      (_Ptd = _calloc_crt(1,0x2c8), _Ptd == (_ptiddata)0x0)) ||
     (BVar2 = FlsSetValue(DAT_1800347a8,_Ptd), BVar2 == 0)) {
    _mtterm();
    return 0;
  }
  _initptd(_Ptd,(pthreadlocinfo)0x0);
  DVar3 = GetCurrentThreadId();
  _Ptd->_thandle = 0xffffffffffffffff;
  _Ptd->_tid = DVar3;
  return 1;
}



// ===== sub_201E4  _malloc_crt  size=108 =====

/* Library Function - Single Match
    _malloc_crt
   
   Library: Visual Studio 2008 Release */

void * __cdecl _malloc_crt(size_t _Size)

{
  void *pvVar1;
  DWORD dwMilliseconds;
  
  dwMilliseconds = 0;
  while( true ) {
    pvVar1 = malloc(_Size);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (DAT_180037f38 == 0) break;
    Sleep(dwMilliseconds);
    dwMilliseconds = dwMilliseconds + 1000;
    if (DAT_180037f38 < dwMilliseconds) {
      dwMilliseconds = 0xffffffff;
    }
    if (dwMilliseconds == 0xffffffff) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}



// ===== sub_20250  _calloc_crt  size=131 =====

/* Library Function - Single Match
    _calloc_crt
   
   Library: Visual Studio 2008 Release */

void * __cdecl _calloc_crt(size_t _Count,size_t _Size)

{
  LPVOID pvVar1;
  DWORD dwMilliseconds;
  
  dwMilliseconds = 0;
  while( true ) {
    pvVar1 = _calloc_impl(_Count,_Size,(undefined4 *)0x0);
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_180037f38 == 0) break;
    Sleep(dwMilliseconds);
    dwMilliseconds = dwMilliseconds + 1000;
    if (DAT_180037f38 < dwMilliseconds) {
      dwMilliseconds = 0xffffffff;
    }
    if (dwMilliseconds == 0xffffffff) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}



// ===== sub_202D4  _realloc_crt  size=133 =====

/* Library Function - Single Match
    _realloc_crt
   
   Library: Visual Studio 2008 Release */

void * __cdecl _realloc_crt(void *_Ptr,size_t _NewSize)

{
  void *pvVar1;
  DWORD dwMilliseconds;
  
  dwMilliseconds = 0;
  do {
    pvVar1 = realloc(_Ptr,_NewSize);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NewSize == 0) {
      return (void *)0x0;
    }
    if (DAT_180037f38 == 0) {
      return (void *)0x0;
    }
    Sleep(dwMilliseconds);
    dwMilliseconds = dwMilliseconds + 1000;
    if (DAT_180037f38 < dwMilliseconds) {
      dwMilliseconds = 0xffffffff;
    }
  } while (dwMilliseconds != 0xffffffff);
  return (void *)0x0;
}



// ===== sub_2035C  _msize  size=70 =====

/* Library Function - Single Match
    _msize
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _msize(void *_Memory)

{
  ulong *puVar1;
  size_t sVar2;
  
  if (_Memory == (void *)0x0) {
    puVar1 = __doserrno();
    *puVar1 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    sVar2 = 0xffffffffffffffff;
  }
  else {
    sVar2 = HeapSize(DAT_1800385d0,0,_Memory);
  }
  return sVar2;
}



// ===== sub_203A4  _Type_info_dtor  size=113 =====

/* Library Function - Single Match
    private: static void __cdecl type_info::_Type_info_dtor(class type_info * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl type_info::_Type_info_dtor(type_info *param_1)

{
  longlong *_Memory;
  longlong *plVar1;
  
  _lock(0xe);
  _Memory = DAT_180037f48;
  if (*(longlong *)(param_1 + 8) != 0) {
    plVar1 = (longlong *)&DAT_180037f40;
    while (DAT_180037f48 != (longlong *)0x0) {
      if (*DAT_180037f48 == *(longlong *)(param_1 + 8)) {
        plVar1[1] = DAT_180037f48[1];
        free(_Memory);
        break;
      }
      plVar1 = DAT_180037f48;
    }
    free(*(void **)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
  }
  FUN_180021c18(0xe);
  return;
}



// ===== sub_20430  strcmp  size=164 =====

/* Library Function - Single Match
    strcmp
   
   Library: Visual Studio 2008 Release */

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = (longlong)_Str2 - (longlong)_Str1;
  if (((ulonglong)_Str1 & 7) == 0) goto LAB_180020460;
  do {
    do {
      bVar1 = (byte)*(ulonglong *)_Str1;
      bVar2 = *(byte *)((longlong)_Str1 + lVar5);
      if (bVar1 != bVar2) {
        return (uint)(bVar1 >= bVar2) - (uint)(bVar1 < bVar2);
      }
      _Str1 = (char *)((longlong)_Str1 + 1);
      if (bVar1 == 0) {
        return 0;
      }
    } while (((ulonglong)_Str1 & 7) != 0);
LAB_180020460:
    while (((short)_Str1 + (short)lVar5 & 0xfffU) < 0xff9) {
      uVar3 = *(ulonglong *)_Str1;
      uVar4 = *(ulonglong *)((longlong)_Str1 + lVar5);
      if (uVar3 != uVar4) break;
      _Str1 = (char *)((longlong)_Str1 + 8);
      if ((((uVar3 ^ 0xffffffffffffffff ^ uVar4 + 0x7efefefefefefeff) & 0x8101010101010100) != 0) &&
         ((((((char)uVar4 == '\0' || ((char)(uVar4 >> 8) == '\0')) ||
            ((char)(uVar4 >> 0x10) == '\0')) ||
           (((char)(uVar4 >> 0x18) == '\0' || ((char)(uVar4 >> 0x20) == '\0')))) ||
          (((char)(uVar4 >> 0x28) == '\0' ||
           (((char)(uVar4 >> 0x30) == '\0' || ((char)(uVar4 >> 0x38) == '\0')))))))) {
        return 0;
      }
    }
  } while( true );
}



// ===== sub_204E0  strtoxl  size=642 =====

/* Library Function - Single Match
    unsigned long __cdecl strtoxl(struct localeinfo_struct * __ptr64,char const * __ptr64,char const
   * __ptr64 * __ptr64,int,int)
   
   Library: Visual Studio 2008 Release */

ulong __cdecl
strtoxl(localeinfo_struct *param_1,char *param_2,char **param_3,int param_4,int param_5)

{
  byte *pbVar1;
  uint uVar2;
  ulong *puVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  ulong uVar7;
  pthreadlocinfo ptVar8;
  uint uVar9;
  localeinfo_struct local_38;
  longlong local_28;
  char local_20;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_38,param_1);
  if (param_3 != (char **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (char *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    goto LAB_180020733;
  }
  bVar6 = *param_2;
  uVar7 = 0;
  ptVar8 = local_38.locinfo;
  pbVar1 = (byte *)param_2;
  while( true ) {
    pbVar5 = pbVar1 + 1;
    if (*(int *)((longlong)&ptVar8->pctype + 4) < 2) {
      uVar2 = (ushort)ptVar8->locale_name[3][bVar6] & 8;
    }
    else {
      uVar2 = _isctype_l((uint)bVar6,8,&local_38);
      ptVar8 = local_38.locinfo;
    }
    if (uVar2 == 0) break;
    bVar6 = *pbVar5;
    pbVar1 = pbVar5;
  }
  if (bVar6 == 0x2d) {
    param_5 = param_5 | 2;
LAB_1800205c3:
    bVar6 = *pbVar5;
    pbVar5 = pbVar1 + 2;
  }
  else if (bVar6 == 0x2b) goto LAB_1800205c3;
  if (((param_4 < 0) || (param_4 == 1)) || (0x24 < param_4)) {
    if (param_3 != (char **)0x0) {
      *param_3 = param_2;
    }
LAB_180020733:
    if (local_20 != '\0') {
      *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
    }
    return 0;
  }
  if (param_4 == 0) {
    if (bVar6 != 0x30) {
      param_4 = 10;
      goto LAB_180020631;
    }
    if ((*pbVar5 != 0x78) && (*pbVar5 != 0x58)) {
      param_4 = 8;
      goto LAB_180020631;
    }
    param_4 = 0x10;
  }
  else if ((param_4 != 0x10) || (bVar6 != 0x30)) goto LAB_180020631;
  if ((*pbVar5 == 0x78) || (*pbVar5 == 0x58)) {
    bVar6 = pbVar5[1];
    pbVar5 = pbVar5 + 2;
  }
LAB_180020631:
  do {
    if ((ptVar8->locale_name[3][bVar6] & 4U) == 0) {
      if ((ptVar8->locale_name[3][bVar6] & 0x103U) == 0) {
LAB_180020690:
        pbVar5 = pbVar5 + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (char **)0x0) {
            pbVar5 = (byte *)param_2;
          }
          uVar7 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                (((param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x80000000 < uVar7)) ||
                  (((param_5 & 2U) == 0 && (0x7fffffff < uVar7)))))))) {
          puVar3 = __doserrno();
          *puVar3 = 0x22;
          if ((param_5 & 1U) == 0) {
            uVar7 = ((param_5 & 2U) != 0) + 0x7fffffff;
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        if (param_3 != (char **)0x0) {
          *param_3 = (char *)pbVar5;
        }
        if ((param_5 & 2U) != 0) {
          uVar7 = -uVar7;
        }
        if (local_20 != '\0') {
          *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
        }
        return uVar7;
      }
      iVar4 = (int)(char)bVar6;
      if ((byte)(bVar6 + 0x9f) < 0x1a) {
        iVar4 = iVar4 + -0x20;
      }
      uVar2 = iVar4 - 0x37;
    }
    else {
      uVar2 = (int)(char)bVar6 - 0x30;
    }
    if ((uint)param_4 <= uVar2) goto LAB_180020690;
    uVar9 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
    if ((uVar7 < uVar9) ||
       ((uVar7 == uVar9 && (uVar2 <= (uint)(0xffffffff % (ulonglong)(uint)param_4))))) {
      uVar7 = uVar7 * param_4 + uVar2;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (char **)0x0) goto LAB_180020690;
    }
    bVar6 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while( true );
}



// ===== sub_20764  strtol  size=48 =====

/* Library Function - Single Match
    strtol
   
   Library: Visual Studio 2008 Release */

long __cdecl strtol(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_1800385f8 == 0) {
    ppuVar2 = &PTR_DAT_180035260;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = strtoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



// ===== sub_20794  _stbuf  size=209 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _stbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl _stbuf(FILE *_File)

{
  char *pcVar1;
  int iVar2;
  undefined **ppuVar3;
  void *pvVar4;
  
  iVar2 = _fileno(_File);
  iVar2 = _isatty(iVar2);
  if (iVar2 == 0) {
    return 0;
  }
  ppuVar3 = FUN_18001d1e8();
  if (_File == (FILE *)(ppuVar3 + 6)) {
    iVar2 = 0;
  }
  else {
    ppuVar3 = FUN_18001d1e8();
    if (_File != (FILE *)(ppuVar3 + 0xc)) {
      return 0;
    }
    iVar2 = 1;
  }
  _DAT_180037e88 = _DAT_180037e88 + 1;
  if ((_File->_flag & 0x10cU) != 0) {
    return 0;
  }
  if ((&DAT_180037f50)[iVar2] == 0) {
    pvVar4 = _malloc_crt(0x1000);
    (&DAT_180037f50)[iVar2] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      _File->_base = (char *)&_File->_charbuf;
      _File->_ptr = (char *)&_File->_charbuf;
      _File->_bufsiz = 2;
      _File->_cnt = 2;
      goto LAB_180020844;
    }
  }
  pcVar1 = (char *)(&DAT_180037f50)[iVar2];
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
  _File->_base = pcVar1;
  _File->_ptr = pcVar1;
LAB_180020844:
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}



// ===== sub_20868  _ftbuf  size=53 =====

/* Library Function - Single Match
    _ftbuf
   
   Library: Visual Studio 2008 Release */

void __cdecl _ftbuf(int _Flag,FILE *_File)

{
  if ((_Flag != 0) && (((uint)_File->_flag >> 0xc & 1) != 0)) {
    _flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
  }
  return;
}



// ===== sub_208A0  _NMSG_WRITE  size=549 =====

/* Library Function - Single Match
    _NMSG_WRITE
   
   Library: Visual Studio 2008 Release */

void __cdecl _NMSG_WRITE(int param_1)

{
  int iVar1;
  errno_t eVar2;
  DWORD DVar3;
  int *piVar4;
  size_t sVar5;
  HANDLE hFile;
  uint uVar6;
  DWORD local_res10 [2];
  
  uVar6 = 0;
  piVar4 = &DAT_1800347c0;
  do {
    if (param_1 == *piVar4) break;
    uVar6 = uVar6 + 1;
    piVar4 = piVar4 + 4;
  } while (uVar6 < 0x17);
  if (uVar6 < 0x17) {
    iVar1 = _set_error_mode(3);
    if ((iVar1 != 1) && ((iVar1 = _set_error_mode(3), iVar1 != 0 || (DAT_180037900 != 1)))) {
      if (param_1 == 0xfc) {
        return;
      }
      eVar2 = strcpy_s(&DAT_180037f60,0x314,"Runtime Error!\n\nProgram: ");
      if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      DAT_18003807d = 0;
      DVar3 = GetModuleFileNameA((HMODULE)0x0,&DAT_180037f79,0x104);
      if ((DVar3 == 0) &&
         (eVar2 = strcpy_s(&DAT_180037f79,0x2fb,"<program name unknown>"), eVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      sVar5 = strlen(&DAT_180037f79);
      if (0x3c < sVar5 + 1) {
        sVar5 = strlen(&DAT_180037f79);
        eVar2 = strncpy_s((char *)(sVar5 + 0x180037f3e),
                          (longlong)&DAT_180038274 - (longlong)(sVar5 + 0x180037f3e),"...",3);
        if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      eVar2 = strcat_s(&DAT_180037f60,0x314,"\n\n");
      if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      eVar2 = strcat_s(&DAT_180037f60,0x314,
                       (&PTR_s_R6002___floating_point_support_n_1800347c8)[(longlong)(int)uVar6 * 2]
                      );
      if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      __crtMessageBoxA(&DAT_180037f60,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
    hFile = GetStdHandle(0xfffffff4);
    if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffffffffffff)) {
      sVar5 = strlen((&PTR_s_R6002___floating_point_support_n_1800347c8)[(longlong)(int)uVar6 * 2]);
      WriteFile(hFile,(&PTR_s_R6002___floating_point_support_n_1800347c8)[(longlong)(int)uVar6 * 2],
                (DWORD)sVar5,local_res10,(LPOVERLAPPED)0x0);
    }
  }
  return;
}



// ===== sub_20AC8  _FF_MSGBANNER  size=67 =====

/* Library Function - Single Match
    _FF_MSGBANNER
   
   Library: Visual Studio 2008 Release */

void __cdecl _FF_MSGBANNER(void)

{
  int iVar1;
  
  iVar1 = _set_error_mode(3);
  if (iVar1 != 1) {
    iVar1 = _set_error_mode(3);
    if (iVar1 != 0) {
      return;
    }
    if (DAT_180037900 != 1) {
      return;
    }
  }
  _NMSG_WRITE(0xfc);
  _NMSG_WRITE(0xff);
  return;
}



// ===== sub_20B0C  FUN_180020b0c  size=8 =====

void FUN_180020b0c(undefined8 param_1)

{
  DAT_180038280 = param_1;
  return;
}



// ===== sub_20B14  _write_nolock  size=1886 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _write_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  char cVar1;
  short sVar2;
  WCHAR WVar3;
  wchar_t wVar4;
  int iVar5;
  BOOL BVar6;
  UINT UVar7;
  int iVar8;
  DWORD DVar9;
  ulong uVar10;
  ulong *puVar11;
  _ptiddata p_Var12;
  ulonglong uVar13;
  WCHAR *pWVar14;
  wchar_t *pwVar15;
  wchar_t *pwVar16;
  char *pcVar17;
  WCHAR *pWVar18;
  char cVar19;
  short *psVar20;
  short *psVar21;
  uint uVar22;
  uint uVar23;
  size_t sVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  undefined1 auStackY_1b68 [32];
  int local_1b28;
  wchar_t local_1b24 [2];
  uint local_1b20;
  DWORD local_1b1c;
  longlong local_1b18;
  UINT local_1b10;
  undefined2 local_1b0c;
  WCHAR local_1af8 [856];
  short local_1448 [2560];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x180020b2e;
  local_48 = DAT_1800340e8 ^ (ulonglong)auStackY_1b68;
  iVar8 = 0;
  uVar23 = 0;
  local_1b28 = 0;
  if (_MaxCharCount == 0) {
    return 0;
  }
  if (_Buf != (void *)0x0) {
    lVar26 = (longlong)_FileHandle >> 5;
    lVar27 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
    cVar19 = (char)(*(char *)(lVar27 + 0x38 + (&DAT_180092ee0)[lVar26]) * '\x02') >> 1;
    local_1b18 = lVar26;
    if (((cVar19 == '\x02') || (cVar19 == '\x01')) && ((~_MaxCharCount & 1) == 0))
    goto LAB_180020b65;
    if ((*(byte *)(lVar27 + 8 + (&DAT_180092ee0)[lVar26]) & 0x20) != 0) {
      _lseeki64_nolock(_FileHandle,0,2);
    }
    iVar5 = _isatty(_FileHandle);
    iVar25 = (int)_Buf;
    if ((iVar5 != 0) && ((*(byte *)(lVar27 + 8 + (&DAT_180092ee0)[lVar26]) & 0x80) != 0)) {
      p_Var12 = _getptd();
      iVar5 = *(int *)((longlong)&p_Var12->ptlocinfo->lc_category[0].locale + 4);
      BVar6 = GetConsoleMode(*(HANDLE *)(lVar27 + (&DAT_180092ee0)[lVar26]),&local_1b10);
      if ((BVar6 == 0) || ((iVar5 == 0 && (cVar19 == '\0')))) goto LAB_180020eea;
      UVar7 = GetConsoleCP();
      local_1b1c = 0;
      local_1b10 = UVar7;
      if (_MaxCharCount != 0) {
        pwVar16 = _Buf;
        uVar22 = uVar23;
        do {
          uVar23 = uVar22;
          if (cVar19 == '\0') {
            cVar1 = (char)*pwVar16;
            lVar26 = (&DAT_180092ee0)[local_1b18];
            UVar7 = (UINT)(cVar1 == '\n');
            if (*(int *)(lVar27 + 0x50 + lVar26) == 0) {
              iVar8 = isleadbyte((int)cVar1);
              if (iVar8 == 0) {
                sVar24 = 1;
                pwVar15 = pwVar16;
                goto LAB_180020d0e;
              }
              if ((longlong)(((ulonglong)_MaxCharCount - (longlong)pwVar16) + (longlong)_Buf) < 2) {
                uVar23 = uVar22 + 1;
                *(char *)(lVar27 + 0x4c + (&DAT_180092ee0)[local_1b18]) = (char)*pwVar16;
                *(undefined4 *)(lVar27 + 0x50 + (&DAT_180092ee0)[local_1b18]) = 1;
                lVar26 = local_1b18;
                uVar10 = local_1b1c;
                goto LAB_180020e7f;
              }
              iVar8 = FUN_180026190(local_1b24,(char *)pwVar16,2);
              if (iVar8 == -1) break;
              pwVar16 = (wchar_t *)((longlong)pwVar16 + 1);
            }
            else {
              local_1b0c._0_1_ = *(CHAR *)(lVar27 + 0x4c + lVar26);
              sVar24 = 2;
              *(undefined4 *)(lVar27 + 0x50 + lVar26) = 0;
              pwVar15 = &local_1b0c;
              local_1b0c._1_1_ = cVar1;
LAB_180020d0e:
              iVar8 = FUN_180026190(local_1b24,(char *)pwVar15,sVar24);
              if (iVar8 == -1) break;
            }
            pwVar16 = (wchar_t *)((longlong)pwVar16 + 1);
            DVar9 = WideCharToMultiByte(local_1b10,0,local_1b24,1,(LPSTR)&local_1b0c,5,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
            if (DVar9 == 0) break;
            BVar6 = WriteFile(*(HANDLE *)(lVar27 + (&DAT_180092ee0)[local_1b18]),&local_1b0c,DVar9,
                              &local_1b1c,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) goto LAB_180020eda;
            uVar22 = ((int)pwVar16 - iVar25) + local_1b28;
            if ((int)local_1b1c < (int)DVar9) break;
            uVar23 = uVar22;
            if (cVar1 == '\n') {
              local_1b0c._0_1_ = '\r';
              BVar6 = WriteFile(*(HANDLE *)(lVar27 + (&DAT_180092ee0)[local_1b18]),&local_1b0c,1,
                                &local_1b1c,(LPOVERLAPPED)0x0);
              if (BVar6 == 0) goto LAB_180020eda;
              if ((int)local_1b1c < 1) break;
              local_1b28 = local_1b28 + 1;
              uVar23 = uVar22 + 1;
            }
          }
          else {
            if ((cVar19 == '\x01') || (cVar19 == '\x02')) {
              local_1b24[0] = *pwVar16;
              UVar7 = (UINT)(local_1b24[0] == L'\n');
              pwVar16 = pwVar16 + 1;
            }
            if ((cVar19 == '\x01') || (cVar19 == '\x02')) {
              wVar4 = _putwch_nolock(local_1b24[0]);
              if (wVar4 != local_1b24[0]) goto LAB_180020eda;
              uVar23 = uVar22 + 2;
              if (UVar7 != 0) {
                local_1b24[0] = L'\r';
                wVar4 = _putwch_nolock(L'\r');
                if (wVar4 != local_1b24[0]) goto LAB_180020eda;
                local_1b28 = local_1b28 + 1;
                uVar23 = uVar22 + 3;
              }
            }
          }
          uVar22 = uVar23;
        } while ((uint)((int)pwVar16 - iVar25) < _MaxCharCount);
        uVar23 = uVar22;
        DVar9 = local_1b1c;
        goto LAB_180020e7a;
      }
      uVar10 = 0;
      goto LAB_180020e8b;
    }
LAB_180020eea:
    if ((*(byte *)(lVar27 + 8 + (&DAT_180092ee0)[lVar26]) & 0x80) == 0) {
      BVar6 = WriteFile(*(HANDLE *)(lVar27 + (&DAT_180092ee0)[lVar26]),_Buf,_MaxCharCount,
                        &local_1b20,(LPOVERLAPPED)0x0);
      if (BVar6 == 0) {
        uVar10 = GetLastError();
      }
      else {
        uVar10 = 0;
        uVar23 = local_1b20;
      }
      goto LAB_180020e83;
    }
    DVar9 = 0;
    uVar10 = 0;
    if (cVar19 == '\0') {
      pcVar17 = _Buf;
      if (_MaxCharCount != 0) {
        do {
          lVar26 = local_1b18;
          psVar20 = local_1448;
          uVar13 = 0;
          do {
            if (_MaxCharCount <= (uint)((int)pcVar17 - iVar25)) break;
            cVar19 = *pcVar17;
            pcVar17 = pcVar17 + 1;
            if (cVar19 == '\n') {
              *(char *)psVar20 = '\r';
              local_1b28 = local_1b28 + 1;
              psVar20 = (short *)((longlong)psVar20 + 1);
              uVar13 = uVar13 + 1;
            }
            uVar13 = uVar13 + 1;
            *(char *)psVar20 = cVar19;
            psVar20 = (short *)((longlong)psVar20 + 1);
          } while (uVar13 < 0x13ff);
          BVar6 = WriteFile(*(HANDLE *)(lVar27 + (&DAT_180092ee0)[local_1b18]),local_1448,
                            (int)psVar20 - (int)local_1448,&local_1b20,(LPOVERLAPPED)0x0);
          if (BVar6 == 0) goto LAB_180020fd2;
          uVar23 = uVar23 + local_1b20;
        } while (((longlong)psVar20 - (longlong)local_1448 <= (longlong)(int)local_1b20) &&
                ((uint)((int)pcVar17 - iVar25) < _MaxCharCount));
        goto LAB_180020e7f;
      }
    }
    else if (cVar19 == '\x02') {
      psVar20 = _Buf;
      if (_MaxCharCount != 0) {
        do {
          lVar26 = local_1b18;
          psVar21 = local_1448;
          uVar13 = 0;
          do {
            if (_MaxCharCount <= (uint)((int)psVar20 - iVar25)) break;
            sVar2 = *psVar20;
            psVar20 = psVar20 + 1;
            if (sVar2 == 10) {
              *psVar21 = 0xd;
              local_1b28 = local_1b28 + 2;
              psVar21 = psVar21 + 1;
              uVar13 = uVar13 + 2;
            }
            uVar13 = uVar13 + 2;
            *psVar21 = sVar2;
            psVar21 = psVar21 + 1;
          } while (uVar13 < 0x13fe);
          BVar6 = WriteFile(*(HANDLE *)(lVar27 + (&DAT_180092ee0)[local_1b18]),local_1448,
                            (int)psVar21 - (int)local_1448,&local_1b20,(LPOVERLAPPED)0x0);
          if (BVar6 == 0) goto LAB_180020fd2;
          uVar23 = uVar23 + local_1b20;
        } while (((longlong)psVar21 - (longlong)local_1448 <= (longlong)(int)local_1b20) &&
                ((uint)((int)psVar20 - iVar25) < _MaxCharCount));
        goto LAB_180020e7f;
      }
    }
    else {
      pWVar18 = _Buf;
      if (_MaxCharCount != 0) {
        do {
          pWVar14 = local_1af8;
          uVar13 = 0;
          do {
            if (_MaxCharCount <= (uint)((int)pWVar18 - iVar25)) break;
            WVar3 = *pWVar18;
            pWVar18 = pWVar18 + 1;
            if (WVar3 == L'\n') {
              *pWVar14 = L'\r';
              pWVar14 = pWVar14 + 1;
              uVar13 = uVar13 + 2;
            }
            uVar13 = uVar13 + 2;
            *pWVar14 = WVar3;
            pWVar14 = pWVar14 + 1;
          } while (uVar13 < 0x6a8);
          iVar8 = WideCharToMultiByte(0xfde9,0,local_1af8,((int)pWVar14 - (int)local_1af8) / 2,
                                      (LPSTR)local_1448,0xd55,(LPCSTR)0x0,(LPBOOL)0x0);
          if (iVar8 == 0) goto LAB_180020eda;
          iVar5 = 0;
          do {
            BVar6 = WriteFile(*(HANDLE *)(lVar27 + (&DAT_180092ee0)[local_1b18]),
                              (LPCVOID)((longlong)local_1448 + (longlong)iVar5),iVar8 - iVar5,
                              &local_1b20,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              DVar9 = GetLastError();
              break;
            }
            iVar5 = iVar5 + local_1b20;
          } while (iVar5 < iVar8);
        } while ((iVar8 <= iVar5) && (uVar23 = (int)pWVar18 - iVar25, uVar23 < _MaxCharCount));
        goto LAB_180020e7a;
      }
    }
    goto LAB_180021214;
  }
LAB_180020b65:
  puVar11 = __doserrno();
  *puVar11 = 0;
  puVar11 = __doserrno();
  *puVar11 = 0x16;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  goto LAB_180020b8b;
LAB_180020eda:
  DVar9 = GetLastError();
LAB_180020e7a:
  lVar26 = local_1b18;
  uVar10 = DVar9;
  goto LAB_180020e7f;
LAB_180020fd2:
  uVar10 = GetLastError();
LAB_180020e7f:
  iVar8 = local_1b28;
LAB_180020e83:
  if (uVar23 == 0) {
LAB_180020e8b:
    if (uVar10 == 0) {
LAB_180021214:
      if (((*(byte *)(lVar27 + 8 + (&DAT_180092ee0)[lVar26]) & 0x40) != 0) &&
         (*(char *)_Buf == '\x1a')) {
        return 0;
      }
      puVar11 = __doserrno();
      *puVar11 = 0x1c;
      puVar11 = __doserrno();
      *puVar11 = 0;
    }
    else if (uVar10 == 5) {
      puVar11 = __doserrno();
      *puVar11 = 9;
      puVar11 = __doserrno();
      *puVar11 = 5;
    }
    else {
      _dosmaperr(uVar10);
    }
LAB_180020b8b:
    iVar8 = -1;
  }
  else {
    iVar8 = uVar23 - iVar8;
  }
  return iVar8;
}



// ===== sub_21274  _write  size=305 =====

/* Library Function - Single Match
    _write
   
   Library: Visual Studio 2008 Release */

int __cdecl _write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  ulong *puVar2;
  longlong lVar3;
  
  if (_FileHandle == -2) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    iVar1 = -1;
  }
  else if ((_FileHandle < 0) || (DAT_180092ec8 <= (uint)_FileHandle)) {
    puVar2 = __doserrno();
    *puVar2 = 0;
    puVar2 = __doserrno();
    *puVar2 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar1 = -1;
  }
  else {
    lVar3 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
    if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
      puVar2 = __doserrno();
      *puVar2 = 0;
      puVar2 = __doserrno();
      *puVar2 = 9;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      iVar1 = -1;
    }
    else {
      __lock_fhandle(_FileHandle);
      if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar3) & 1) == 0) {
        puVar2 = __doserrno();
        *puVar2 = 9;
        puVar2 = __doserrno();
        *puVar2 = 0;
        iVar1 = -1;
      }
      else {
        iVar1 = _write_nolock(_FileHandle,_Buf,_MaxCharCount);
      }
      _unlock_fhandle(_FileHandle);
    }
  }
  return iVar1;
}



// ===== sub_213C0  memcpy  size=720 =====

/* Library Function - Single Match
    memcpy
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = (longlong)_Src - (longlong)_Dst;
  if (_Src < _Dst) {
    puVar4 = (undefined8 *)((longlong)_Dst + _Size);
    puVar3 = puVar4;
    if (_Size < 8) goto LAB_1800215d4;
    if (((ulonglong)puVar4 & 7) != 0) {
      if (((ulonglong)puVar4 & 1) != 0) {
        puVar4 = (undefined8 *)((longlong)puVar4 + -1);
        _Size = _Size - 1;
        *(undefined1 *)puVar4 = *(undefined1 *)(uVar5 + (longlong)puVar4);
      }
      if (((ulonglong)puVar4 & 2) != 0) {
        puVar4 = (undefined8 *)((longlong)puVar4 + -2);
        _Size = _Size - 2;
        *(undefined2 *)puVar4 = *(undefined2 *)(uVar5 + (longlong)puVar4);
      }
      if (((ulonglong)puVar4 & 4) != 0) {
        puVar4 = (undefined8 *)((longlong)puVar4 + -4);
        _Size = _Size - 4;
        *(undefined4 *)puVar4 = *(undefined4 *)(uVar5 + (longlong)puVar4);
      }
    }
    while (uVar6 = _Size >> 5, puVar3 = puVar4, uVar6 != 0) {
      if ((uVar6 < 0x2000) || (0xfffffffffffff000 < uVar5)) goto LAB_180021610;
      do {
        iVar2 = 0x20;
        do {
          puVar3 = puVar4;
          iVar2 = iVar2 + -1;
          puVar4 = puVar3 + -0x10;
        } while (iVar2 != 0);
        iVar2 = 0x40;
        puVar3 = puVar3 + 0x1f0;
        do {
          uVar1 = *(undefined8 *)((uVar5 - 0x10) + (longlong)puVar3);
          puVar3[-1] = *(undefined8 *)((uVar5 - 8) + (longlong)puVar3);
          puVar3[-2] = uVar1;
          uVar1 = *(undefined8 *)((uVar5 - 0x20) + (longlong)puVar3);
          puVar3[-3] = *(undefined8 *)((uVar5 - 0x18) + (longlong)puVar3);
          puVar3[-4] = uVar1;
          uVar1 = *(undefined8 *)((uVar5 - 0x30) + (longlong)puVar3);
          puVar4 = puVar3 + -8;
          puVar3[-5] = *(undefined8 *)((uVar5 - 0x28) + (longlong)puVar3);
          puVar3[-6] = uVar1;
          uVar1 = *(undefined8 *)(uVar5 + (longlong)puVar4);
          iVar2 = iVar2 + -1;
          puVar3[-7] = *(undefined8 *)(uVar5 + 8 + (longlong)puVar4);
          *puVar4 = uVar1;
          puVar3 = puVar4;
        } while (iVar2 != 0);
        _Size = _Size - 0x1000;
      } while (0xfff < _Size);
      LOCK();
      UNLOCK();
    }
    goto LAB_1800215b7;
  }
  puVar4 = _Dst;
  if (_Size < 8) goto LAB_180021433;
  puVar3 = _Dst;
  if (((ulonglong)_Dst & 7) != 0) {
    if (((ulonglong)_Dst & 1) != 0) {
      _Size = _Size - 1;
      *(undefined1 *)_Dst = *(undefined1 *)(uVar5 + (longlong)_Dst);
      puVar3 = (undefined8 *)((longlong)_Dst + 1);
    }
    if (((ulonglong)puVar3 & 2) != 0) {
      _Size = _Size - 2;
      *(undefined2 *)puVar3 = *(undefined2 *)(uVar5 + (longlong)puVar3);
      puVar3 = (undefined8 *)((longlong)puVar3 + 2);
    }
    if (((ulonglong)puVar3 & 4) != 0) {
      _Size = _Size - 4;
      *(undefined4 *)puVar3 = *(undefined4 *)(uVar5 + (longlong)puVar3);
      puVar3 = (undefined8 *)((longlong)puVar3 + 4);
    }
  }
  while (uVar6 = _Size >> 5, puVar4 = puVar3, uVar6 != 0) {
    if ((uVar6 < 0x2000) || (uVar5 < 0x1000)) goto LAB_180021470;
    do {
      iVar2 = 0x20;
      do {
        puVar4 = puVar3;
        iVar2 = iVar2 + -1;
        puVar3 = puVar4 + 0x10;
      } while (iVar2 != 0);
      iVar2 = 0x40;
      puVar4 = puVar4 + -0x1f0;
      do {
        uVar1 = *(undefined8 *)(uVar5 + 8 + (longlong)puVar4);
        *puVar4 = *(undefined8 *)(uVar5 + (longlong)puVar4);
        puVar4[1] = uVar1;
        uVar1 = *(undefined8 *)(uVar5 + 0x18 + (longlong)puVar4);
        puVar4[2] = *(undefined8 *)(uVar5 + 0x10 + (longlong)puVar4);
        puVar4[3] = uVar1;
        uVar1 = *(undefined8 *)(uVar5 + 0x28 + (longlong)puVar4);
        puVar3 = puVar4 + 8;
        puVar4[4] = *(undefined8 *)(uVar5 + 0x20 + (longlong)puVar4);
        puVar4[5] = uVar1;
        uVar1 = *(undefined8 *)((uVar5 - 8) + (longlong)puVar3);
        iVar2 = iVar2 + -1;
        puVar4[6] = *(undefined8 *)((uVar5 - 0x10) + (longlong)puVar3);
        puVar4[7] = uVar1;
        puVar4 = puVar3;
      } while (iVar2 != 0);
      _Size = _Size - 0x1000;
    } while (0xfff < _Size);
    LOCK();
    UNLOCK();
  }
  goto LAB_180021416;
LAB_180021610:
  do {
    uVar1 = *(undefined8 *)((uVar5 - 0x10) + (longlong)puVar4);
    puVar3 = puVar4 + -4;
    puVar4[-1] = *(undefined8 *)((uVar5 - 8) + (longlong)puVar4);
    puVar4[-2] = uVar1;
    uVar1 = *(undefined8 *)(uVar5 + (longlong)puVar3);
    uVar6 = uVar6 - 1;
    puVar4[-3] = *(undefined8 *)(uVar5 + 8 + (longlong)puVar3);
    *puVar3 = uVar1;
    puVar4 = puVar3;
  } while (uVar6 != 0);
  _Size = _Size & 0x1f;
LAB_1800215b7:
  uVar6 = _Size >> 3;
  if (uVar6 != 0) {
    do {
      puVar3 = puVar3 + -1;
      uVar6 = uVar6 - 1;
      *puVar3 = *(undefined8 *)(uVar5 + (longlong)puVar3);
    } while (uVar6 != 0);
    _Size = _Size & 7;
  }
LAB_1800215d4:
  if (_Size == 0) {
    return _Dst;
  }
  do {
    puVar3 = (undefined8 *)((longlong)puVar3 + -1);
    _Size = _Size - 1;
    *(undefined1 *)puVar3 = *(undefined1 *)(uVar5 + (longlong)puVar3);
  } while (_Size != 0);
  return _Dst;
LAB_180021470:
  do {
    uVar1 = *(undefined8 *)(uVar5 + 8 + (longlong)puVar3);
    puVar4 = puVar3 + 4;
    *puVar3 = *(undefined8 *)(uVar5 + (longlong)puVar3);
    puVar3[1] = uVar1;
    uVar1 = *(undefined8 *)((uVar5 - 8) + (longlong)puVar4);
    uVar6 = uVar6 - 1;
    puVar3[2] = *(undefined8 *)((uVar5 - 0x10) + (longlong)puVar4);
    puVar3[3] = uVar1;
    puVar3 = puVar4;
  } while (uVar6 != 0);
  _Size = _Size & 0x1f;
LAB_180021416:
  uVar6 = _Size >> 3;
  if (uVar6 != 0) {
    do {
      *puVar4 = *(undefined8 *)(uVar5 + (longlong)puVar4);
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    _Size = _Size & 7;
  }
LAB_180021433:
  if (_Size == 0) {
    return _Dst;
  }
  do {
    *(undefined1 *)puVar4 = *(undefined1 *)(uVar5 + (longlong)puVar4);
    puVar4 = (undefined8 *)((longlong)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



// ===== sub_216F4  exception  size=113 =====

/* Library Function - Single Match
    public: __cdecl std::exception::exception(char const * __ptr64 const & __ptr64) __ptr64
   
   Library: Visual Studio 2008 Release */

exception * __thiscall std::exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  char *_Dst;
  
  *(undefined ***)this = vftable;
  if (*param_1 == (char *)0x0) {
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    sVar1 = strlen(*param_1);
    _Dst = malloc(sVar1 + 1);
    *(char **)(this + 8) = _Dst;
    if (_Dst != (char *)0x0) {
      strcpy_s(_Dst,sVar1 + 1,*param_1);
    }
  }
  *(undefined4 *)(this + 0x10) = 1;
  return this;
}



// ===== sub_21768  exception  size=25 =====

/* Library Function - Single Match
    public: __cdecl std::exception::exception(char const * __ptr64 const & __ptr64,int) __ptr64
   
   Library: Visual Studio 2008 Release */

exception * __thiscall std::exception::exception(exception *this,char **param_1,int param_2)

{
  char *pcVar1;
  
  *(undefined ***)this = vftable;
  pcVar1 = *param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(char **)(this + 8) = pcVar1;
  return this;
}



// ===== sub_21784  exception  size=128 =====

/* Library Function - Single Match
    public: __cdecl std::exception::exception(class std::exception const & __ptr64) __ptr64
   
   Library: Visual Studio 2008 Release */

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  int iVar1;
  size_t sVar2;
  char *_Dst;
  
  *(undefined ***)this = vftable;
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(this + 0x10) = iVar1;
  if (iVar1 == 0) {
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  }
  else if (*(char **)(param_1 + 8) == (char *)0x0) {
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    sVar2 = strlen(*(char **)(param_1 + 8));
    _Dst = malloc(sVar2 + 1);
    *(char **)(this + 8) = _Dst;
    if (_Dst != (char *)0x0) {
      strcpy_s(_Dst,sVar2 + 1,*(char **)(param_1 + 8));
    }
  }
  return this;
}



// ===== sub_21804  ~exception  size=34 =====

/* Library Function - Single Match
    public: virtual __cdecl exception::~exception(void) __ptr64
   
   Library: Visual Studio 2008 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = std::exception::vftable;
  if (*(int *)(this + 0x10) != 0) {
    free(*(void **)(this + 8));
  }
  return;
}



// ===== sub_21828  FUN_180021828  size=17 =====

char * FUN_180021828(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 8);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}



// ===== sub_2183C  FUN_18002183c  size=47 =====

exception * FUN_18002183c(exception *param_1,uint param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



// ===== sub_2186C  malloc  size=182 =====

/* Library Function - Single Match
    malloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl malloc(size_t _Size)

{
  int iVar1;
  void *pvVar2;
  ulong *puVar3;
  SIZE_T dwBytes;
  
  if (_Size < 0xffffffffffffffe1) {
    dwBytes = 1;
    if (_Size != 0) {
      dwBytes = _Size;
    }
    do {
      if (DAT_1800385d0 == (HANDLE)0x0) {
        _FF_MSGBANNER();
        _NMSG_WRITE(0x1e);
        __crtExitProcess(0xff);
      }
      pvVar2 = HeapAlloc(DAT_1800385d0,0,dwBytes);
      if (pvVar2 != (LPVOID)0x0) goto LAB_180021912;
      if (DAT_1800386d8 == 0) {
        puVar3 = __doserrno();
        *puVar3 = 0xc;
        break;
      }
      iVar1 = _callnewh(_Size);
    } while (iVar1 != 0);
    puVar3 = __doserrno();
    *puVar3 = 0xc;
  }
  else {
    _callnewh(_Size);
    puVar3 = __doserrno();
    *puVar3 = 0xc;
    pvVar2 = (void *)0x0;
  }
LAB_180021912:
  return pvVar2;
}



// ===== sub_21924  FUN_180021924  size=8 =====

void FUN_180021924(undefined8 param_1)

{
  DAT_180038288 = param_1;
  return;
}



// ===== sub_2192C  _callnewh  size=50 =====

/* Library Function - Single Match
    _callnewh
   
   Library: Visual Studio 2008 Release */

int __cdecl _callnewh(size_t _Size)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = DecodePointer(DAT_180038288);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(_Size), iVar1 == 0)) {
    return 0;
  }
  return 1;
}



// ===== sub_21960  _CxxThrowException  size=145 =====

/* Library Function - Single Match
    _CxxThrowException
   
   Library: Visual Studio 2008 Release */

void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
  PVOID local_res8;
  DWORD local_48;
  DWORD local_44;
  DWORD local_30;
  undefined4 local_28 [2];
  void *local_20;
  ThrowInfo *local_18;
  PVOID local_10;
  
  memcpy(&local_48,&DAT_18002bdf0,0x40);
  local_20 = pExceptionObject;
  local_18 = pThrowInfo;
  local_res8 = RtlPcToFileHeader(pThrowInfo,&local_res8);
  if (pThrowInfo != (ThrowInfo *)0x0) {
    if ((pThrowInfo->attributes & 8) == 0) {
      if (local_res8 == (PVOID)0x0) {
        local_28[0] = 0x1994000;
      }
    }
    else {
      local_28[0] = 0x1994000;
    }
  }
  local_10 = local_res8;
  RaiseException(local_48,local_44,local_30,(ULONG_PTR *)local_28);
  return;
}



// ===== sub_219F4  _commit  size=275 =====

/* Library Function - Single Match
    _commit
   
   Library: Visual Studio 2008 Release */

int __cdecl _commit(int _FileHandle)

{
  BOOL BVar1;
  DWORD DVar2;
  ulong *puVar3;
  HANDLE hFile;
  int iVar4;
  longlong lVar5;
  
  if (_FileHandle == -2) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    return -1;
  }
  if ((_FileHandle < 0) || (DAT_180092ec8 <= (uint)_FileHandle)) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return -1;
  }
  lVar5 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
  if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar5) & 1) == 0) {
    puVar3 = __doserrno();
    *puVar3 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return -1;
  }
  __lock_fhandle(_FileHandle);
  if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar5) & 1) != 0) {
    hFile = (HANDLE)_get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    iVar4 = 0;
    if (DVar2 == 0) goto LAB_180021acb;
    puVar3 = __doserrno();
    *puVar3 = DVar2;
  }
  puVar3 = __doserrno();
  *puVar3 = 9;
  iVar4 = -1;
LAB_180021acb:
  _unlock_fhandle(_FileHandle);
  return iVar4;
}



// ===== sub_21B08  _mtinitlocks  size=138 =====

/* Library Function - Single Match
    _mtinitlocks
   
   Library: Visual Studio 2008 Release */

int __cdecl _mtinitlocks(void)

{
  BOOL BVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  puVar3 = &DAT_180034940;
  do {
    if (*(int *)(puVar3 + 1) == 1) {
      lVar2 = (longlong)iVar4;
      iVar4 = iVar4 + 1;
      *puVar3 = (LPCRITICAL_SECTION)(&DAT_180038290 + lVar2 * 0x28);
      BVar1 = __crtInitCritSecAndSpinCount((LPCRITICAL_SECTION)(&DAT_180038290 + lVar2 * 0x28),4000)
      ;
      if (BVar1 == 0) {
        (&DAT_180034940)[(longlong)iVar5 * 2] = 0;
        return 0;
      }
    }
    puVar3 = puVar3 + 2;
    iVar5 = iVar5 + 1;
  } while ((longlong)puVar3 < 0x180034b80);
  return 1;
}



// ===== sub_21B94  _mtdeletelocks  size=131 =====

/* Library Function - Single Match
    _mtdeletelocks
   
   Library: Visual Studio 2008 Release */

void __cdecl _mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = &DAT_180034940;
  puVar2 = &DAT_180034940;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)*puVar2;
    if ((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (*(int *)(puVar2 + 1) != 1)) {
      DeleteCriticalSection(lpCriticalSection);
      free(lpCriticalSection);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 2;
  } while ((longlong)puVar2 < 0x180034b80);
  do {
    if (((LPCRITICAL_SECTION)*puVar1 != (LPCRITICAL_SECTION)0x0) && (*(int *)(puVar1 + 1) == 1)) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    puVar1 = puVar1 + 2;
  } while ((longlong)puVar1 < 0x180034b80);
  return;
}



// ===== sub_21C18  FUN_180021c18  size=24 =====

void FUN_180021c18(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180021c29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_180034940)[(longlong)param_1 * 2]);
  return;
}



// ===== sub_21C30  _mtinitlocknum  size=232 =====

/* Library Function - Single Match
    _mtinitlocknum
   
   Library: Visual Studio 2008 Release */

int __cdecl _mtinitlocknum(int _LockNum)

{
  int iVar1;
  BOOL BVar2;
  LPCRITICAL_SECTION _Memory;
  ulong *puVar3;
  longlong lVar4;
  
  lVar4 = (longlong)_LockNum;
  iVar1 = 1;
  if (DAT_1800385d0 == 0) {
    _FF_MSGBANNER();
    _NMSG_WRITE(0x1e);
    __crtExitProcess(0xff);
  }
  if ((&DAT_180034940)[lVar4 * 2] == 0) {
    _Memory = _malloc_crt(0x28);
    if (_Memory == (LPCRITICAL_SECTION)0x0) {
      puVar3 = __doserrno();
      *puVar3 = 0xc;
      iVar1 = 0;
    }
    else {
      _lock(10);
      if ((&DAT_180034940)[lVar4 * 2] == 0) {
        BVar2 = __crtInitCritSecAndSpinCount(_Memory,4000);
        if (BVar2 == 0) {
          free(_Memory);
          puVar3 = __doserrno();
          *puVar3 = 0xc;
          iVar1 = 0;
        }
        else {
          (&DAT_180034940)[lVar4 * 2] = _Memory;
        }
      }
      else {
        free(_Memory);
      }
      LeaveCriticalSection(DAT_1800349e0);
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



// ===== sub_21D18  _lock  size=68 =====

/* Library Function - Single Match
    _lock
   
   Library: Visual Studio 2008 Release */

void __cdecl _lock(int _File)

{
  int iVar1;
  
  if ((&DAT_180034940)[(longlong)_File * 2] == 0) {
    iVar1 = _mtinitlocknum(_File);
    if (iVar1 == 0) {
      _amsg_exit(0x11);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000180021d55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_180034940)[(longlong)_File * 2]);
  return;
}



// ===== sub_21D5C  _setenvp  size=303 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setenvp
   
   Library: Visual Studio 2008 Release */

int __cdecl _setenvp(void)

{
  char cVar1;
  errno_t eVar2;
  size_t sVar3;
  char *_Dst;
  char *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  
  if (DAT_180092eb0 == 0) {
    __initmbctable();
  }
  iVar5 = 0;
  pcVar4 = DAT_1800378f0;
  if (DAT_1800378f0 != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + sVar3 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar3 = strlen(pcVar4);
    }
    DAT_180037ea8 = _calloc_crt((longlong)(iVar5 + 1),8);
    if (DAT_180037ea8 != (undefined8 *)0x0) {
      cVar1 = *DAT_1800378f0;
      puVar6 = DAT_180037ea8;
      pcVar4 = DAT_1800378f0;
      do {
        if (cVar1 == '\0') {
          free(DAT_1800378f0);
          DAT_1800378f0 = (char *)0x0;
          *puVar6 = 0;
          _DAT_180092e9c = 1;
          return 0;
        }
        sVar3 = strlen(pcVar4);
        iVar5 = (int)sVar3 + 1;
        if (*pcVar4 != '=') {
          _Dst = _calloc_crt((longlong)iVar5,1);
          *puVar6 = _Dst;
          if (_Dst == (char *)0x0) {
            free(DAT_180037ea8);
            DAT_180037ea8 = (undefined8 *)0x0;
            return -1;
          }
          eVar2 = strcpy_s(_Dst,(longlong)iVar5,pcVar4);
          if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          puVar6 = puVar6 + 1;
        }
        pcVar4 = pcVar4 + iVar5;
        cVar1 = *pcVar4;
      } while( true );
    }
  }
  return -1;
}



// ===== sub_21E8C  parse_cmdline  size=463 =====

/* Library Function - Single Match
    parse_cmdline
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void parse_cmdline(byte *param_1,undefined8 *param_2,byte *param_3,int *param_4,int *param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  bVar2 = false;
  do {
    if (*param_1 == 0x22) {
      bVar2 = !bVar2;
      bVar6 = 0x22;
      pbVar5 = param_1 + 1;
    }
    else {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar6 = *param_1;
      pbVar5 = param_1 + 1;
      iVar3 = _ismbblead((uint)bVar6);
      if (iVar3 != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        pbVar5 = param_1 + 2;
      }
      if (bVar6 == 0) {
        pbVar5 = pbVar5 + -1;
        goto LAB_180021f41;
      }
    }
    param_1 = pbVar5;
  } while ((bVar2) || ((bVar6 != 0x20 && (bVar6 != 9))));
  if (param_3 != (byte *)0x0) {
    param_3[-1] = 0;
  }
LAB_180021f41:
  bVar2 = false;
  while (*pbVar5 != 0) {
    for (; (*pbVar5 == 0x20 || (*pbVar5 == 9)); pbVar5 = pbVar5 + 1) {
    }
    if (*pbVar5 == 0) break;
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar1 = true;
      uVar4 = 0;
      for (; *pbVar5 == 0x5c; pbVar5 = pbVar5 + 1) {
        uVar4 = uVar4 + 1;
      }
      if (*pbVar5 == 0x22) {
        if ((uVar4 & 1) == 0) {
          if ((bVar2) && (pbVar5[1] == 0x22)) {
            pbVar5 = pbVar5 + 1;
          }
          else {
            bVar1 = false;
            bVar2 = !bVar2;
          }
        }
        uVar4 = uVar4 >> 1;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar6 = *pbVar5;
      if ((bVar6 == 0) || ((!bVar2 && ((bVar6 == 0x20 || (bVar6 == 9)))))) break;
      if (bVar1) {
        iVar3 = _ismbblead((int)(char)bVar6);
        if (param_3 == (byte *)0x0) {
          if (iVar3 != 0) {
            pbVar5 = pbVar5 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if (iVar3 != 0) {
            bVar6 = *pbVar5;
            pbVar5 = pbVar5 + 1;
            *param_3 = bVar6;
            param_3 = param_3 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar5 = pbVar5 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



// ===== sub_2205C  _setargv  size=246 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setargv
   
   Library: Visual Studio 2008 Release */

int __cdecl _setargv(void)

{
  ulonglong _Size;
  undefined8 *puVar1;
  ulonglong uVar2;
  byte *pbVar3;
  ulonglong uVar4;
  int local_res8 [2];
  int local_res10 [2];
  
  if (DAT_180092eb0 == 0) {
    __initmbctable();
  }
  DAT_1800385c4 = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_1800384c0,0x104);
  _DAT_180037ec8 = &DAT_1800384c0;
  if ((DAT_180094108 == (byte *)0x0) || (pbVar3 = DAT_180094108, *DAT_180094108 == 0)) {
    pbVar3 = &DAT_1800384c0;
  }
  parse_cmdline(pbVar3,(undefined8 *)0x0,(byte *)0x0,local_res8,local_res10);
  uVar4 = (ulonglong)local_res8[0];
  if ((((uVar4 < 0x1fffffffffffffff) &&
       (uVar2 = (ulonglong)local_res10[0], uVar2 != 0xffffffffffffffff)) &&
      (_Size = uVar2 + uVar4 * 8, uVar2 <= _Size)) &&
     (puVar1 = _malloc_crt(_Size), puVar1 != (undefined8 *)0x0)) {
    parse_cmdline(pbVar3,puVar1,(byte *)(puVar1 + uVar4),local_res8,local_res10);
    _DAT_180037e94 = local_res8[0] + -1;
    _DAT_180037e98 = puVar1;
    return 0;
  }
  return -1;
}



// ===== sub_22154  __crtGetEnvironmentStringsA  size=434 =====

/* Library Function - Single Match
    __crtGetEnvironmentStringsA
   
   Library: Visual Studio 2008 Release */

LPVOID __cdecl __crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  DWORD DVar3;
  int cbMultiByte;
  int iVar4;
  LPSTR lpMultiByteStr;
  LPCH _Src;
  char *pcVar6;
  char *pcVar5;
  void *_Dst;
  LPWCH lpWideCharStr;
  size_t _Size;
  WCHAR *pWVar8;
  WCHAR *pWVar7;
  
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_1800385c8 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_1800385c8 = 2;
      }
      goto LAB_1800221b5;
    }
    DAT_1800385c8 = 1;
  }
  else {
LAB_1800221b5:
    if (DAT_1800385c8 != 1) {
      if ((DAT_1800385c8 != 2) && (DAT_1800385c8 != 0)) {
        return (LPVOID)0x0;
      }
      _Src = GetEnvironmentStrings();
      if (_Src == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      cVar1 = *_Src;
      pcVar5 = _Src;
      while (cVar1 != '\0') {
        do {
          pcVar6 = pcVar5;
          pcVar5 = pcVar6 + 1;
        } while (*pcVar5 != '\0');
        pcVar5 = pcVar6 + 2;
        cVar1 = *pcVar5;
      }
      _Size = (size_t)(((int)pcVar5 - (int)_Src) + 1);
      _Dst = _malloc_crt(_Size);
      if (_Dst == (void *)0x0) {
        FreeEnvironmentStringsA(_Src);
        return (LPVOID)0x0;
      }
      memcpy(_Dst,_Src,_Size);
      FreeEnvironmentStringsA(_Src);
      return _Dst;
    }
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar7 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar8 = pWVar7;
      pWVar7 = pWVar8 + 1;
    } while (*pWVar7 != L'\0');
    pWVar7 = pWVar8 + 2;
    WVar2 = *pWVar7;
  }
  iVar4 = (int)((longlong)pWVar7 - (longlong)lpWideCharStr >> 1);
  cbMultiByte = WideCharToMultiByte(0,0,lpWideCharStr,iVar4 + 1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
  if ((cbMultiByte != 0) &&
     (lpMultiByteStr = _malloc_crt((longlong)cbMultiByte), lpMultiByteStr != (LPSTR)0x0)) {
    iVar4 = WideCharToMultiByte(0,0,lpWideCharStr,iVar4 + 1,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if (iVar4 != 0) goto LAB_18002226a;
    free(lpMultiByteStr);
  }
  lpMultiByteStr = (LPSTR)0x0;
LAB_18002226a:
  FreeEnvironmentStringsW(lpWideCharStr);
  return lpMultiByteStr;
}



// ===== sub_22308  _RTC_Initialize  size=56 =====

/* Library Function - Single Match
    _RTC_Initialize
   
   Library: Visual Studio 2008 Release */

void _RTC_Initialize(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_180030308; puVar1 < &DAT_180030308; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// ===== sub_22340  FUN_180022340  size=56 =====

void FUN_180022340(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_180030318; puVar1 < &DAT_180030318; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// ===== sub_22378  _heap_init  size=76 =====

/* Library Function - Single Match
    _heap_init
   
   Library: Visual Studio 2008 Release */

int __cdecl _heap_init(void)

{
  bool bVar1;
  undefined4 local_res8 [8];
  
  DAT_1800385d0 = HeapCreate(0,0x1000,0);
  bVar1 = DAT_1800385d0 != (HANDLE)0x0;
  if (bVar1) {
    local_res8[0] = 2;
    HeapSetInformation(DAT_1800385d0,HeapCompatibilityInformation,local_res8,4);
  }
  return (int)bVar1;
}



// ===== sub_223C4  _heap_term  size=30 =====

/* Library Function - Single Match
    _heap_term
   
   Library: Visual Studio 2008 Release */

void __cdecl _heap_term(void)

{
  HeapDestroy(DAT_1800385d0);
  DAT_1800385d0 = (HANDLE)0x0;
  return;
}



// ===== sub_223E4  FUN_1800223e4  size=3 =====

void FUN_1800223e4(void)

{
  return;
}



// ===== sub_223E8  _XcptFilter  size=462 =====

/* Library Function - Single Match
    _XcptFilter
   
   Library: Visual Studio 2008 Release */

int __cdecl _XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  int iVar1;
  ulong *puVar2;
  code *pcVar3;
  void *pvVar4;
  _ptiddata p_Var5;
  ulong *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  
  p_Var5 = _getptd_noexit();
  if (p_Var5 != (_ptiddata)0x0) {
    puVar2 = p_Var5->_pxcptacttab;
    puVar6 = puVar2;
    do {
      if (*puVar6 == _ExceptionNum) break;
      puVar6 = puVar6 + 4;
    } while (puVar6 < puVar2 + (longlong)DAT_180034b90 * 4);
    if ((puVar2 + (longlong)DAT_180034b90 * 4 <= puVar6) || (*puVar6 != _ExceptionNum)) {
      puVar6 = (ulong *)0x0;
    }
    if ((puVar6 != (ulong *)0x0) && (pcVar3 = *(code **)(puVar6 + 2), pcVar3 != (code *)0x0)) {
      if (pcVar3 == (code *)0x5) {
        puVar6[2] = 0;
        puVar6[3] = 0;
        return 1;
      }
      if (pcVar3 != (code *)0x1) {
        pvVar4 = p_Var5->_tpxcptinfoptrs;
        p_Var5->_tpxcptinfoptrs = _ExceptionPtr;
        if (puVar6[1] == 8) {
          uVar9 = (ulonglong)DAT_180034b84;
          if (DAT_180034b84 < DAT_180034b88 + DAT_180034b84) {
            lVar7 = uVar9 << 4;
            do {
              uVar8 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
              *(undefined8 *)(lVar7 + 8 + (longlong)p_Var5->_pxcptacttab) = 0;
              lVar7 = lVar7 + 0x10;
            } while ((int)uVar8 < DAT_180034b84 + DAT_180034b88);
          }
          iVar1 = p_Var5->_tfpecode;
          if (*puVar6 == 0xc000008e) {
            p_Var5->_tfpecode = 0x83;
          }
          else if (*puVar6 == 0xc0000090) {
            p_Var5->_tfpecode = 0x81;
          }
          else if (*puVar6 == 0xc0000091) {
            p_Var5->_tfpecode = 0x84;
          }
          else if (*puVar6 == 0xc0000093) {
            p_Var5->_tfpecode = 0x85;
          }
          else if (*puVar6 == 0xc000008d) {
            p_Var5->_tfpecode = 0x82;
          }
          else if (*puVar6 == 0xc000008f) {
            p_Var5->_tfpecode = 0x86;
          }
          else if (*puVar6 == 0xc0000092) {
            p_Var5->_tfpecode = 0x8a;
          }
          (*pcVar3)(8,p_Var5->_tfpecode);
          p_Var5->_tfpecode = iVar1;
        }
        else {
          puVar6[2] = 0;
          puVar6[3] = 0;
          (*pcVar3)();
        }
        p_Var5->_tpxcptinfoptrs = pvVar4;
      }
      return -1;
    }
  }
  return 0;
}



// ===== sub_225B8  __CppXcptFilter  size=29 =====

/* Library Function - Single Match
    __CppXcptFilter
   
   Library: Visual Studio 2008 Release */

int __cdecl __CppXcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  int iVar1;
  
  if (_ExceptionNum == 0xe06d7363) {
    iVar1 = _XcptFilter(0xe06d7363,_ExceptionPtr);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== sub_225D8  FUN_1800225d8  size=6 =====

undefined8 FUN_1800225d8(void)

{
  return 1;
}



// ===== sub_225E0  __security_init_cookie  size=179 =====

/* Library Function - Single Match
    __security_init_cookie
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __security_init_cookie(void)

{
  _FILETIME _Var1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD DVar4;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10;
  
  local_res8.dwLowDateTime = 0;
  local_res8.dwHighDateTime = 0;
  if (DAT_1800340e8 == 0x2b992ddfa232) {
    GetSystemTimeAsFileTime(&local_res8);
    _Var1 = local_res8;
    DVar2 = GetCurrentProcessId();
    DVar3 = GetCurrentThreadId();
    DVar4 = GetTickCount();
    QueryPerformanceCounter(&local_res10);
    DAT_1800340e8 =
         (local_res10.QuadPart ^
         (ulonglong)_Var1 ^ (ulonglong)DVar2 ^ (ulonglong)DVar3 ^ (ulonglong)DVar4) & 0xffffffffffff
    ;
    if (DAT_1800340e8 == 0x2b992ddfa232) {
      DAT_1800340e8 = 0x2b992ddfa233;
    }
  }
  DAT_1800340f0 = ~DAT_1800340e8;
  return;
}



// ===== sub_22694  FUN_180022694  size=8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180022694(void)

{
  _DAT_180092e98 = 0;
  return;
}



// ===== sub_2269C  _lseeki64_nolock  size=149 =====

/* Library Function - Single Match
    _lseeki64_nolock
   
   Library: Visual Studio 2008 Release */

longlong __cdecl _lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  DWORD DVar2;
  HANDLE hFile;
  ulong *puVar3;
  undefined8 local_res10;
  
  local_res10 = _Offset;
  hFile = (HANDLE)_get_osfhandle(_FileHandle);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    puVar3 = __doserrno();
    *puVar3 = 9;
LAB_1800226c9:
    local_res10 = -1;
  }
  else {
    DVar2 = SetFilePointer(hFile,(LONG)local_res10,(PLONG)((longlong)&local_res10 + 4),_Origin);
    local_res10 = CONCAT44(local_res10._4_4_,DVar2);
    if (DVar2 == 0xffffffff) {
      DVar2 = GetLastError();
      if (DVar2 != 0) {
        _dosmaperr(DVar2);
        goto LAB_1800226c9;
      }
    }
    pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 +
                     (ulonglong)(_FileHandle & 0x1f) * 0x58);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return local_res10;
}



// ===== sub_22734  _lseeki64  size=311 =====

/* Library Function - Single Match
    _lseeki64
   
   Library: Visual Studio 2008 Release */

longlong __cdecl _lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  ulong *puVar1;
  longlong lVar2;
  
  if (_FileHandle == -2) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    lVar2 = -1;
  }
  else if ((_FileHandle < 0) || (DAT_180092ec8 <= (uint)_FileHandle)) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    lVar2 = -1;
  }
  else {
    lVar2 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
    if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar2) & 1) == 0) {
      puVar1 = __doserrno();
      *puVar1 = 0;
      puVar1 = __doserrno();
      *puVar1 = 9;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      lVar2 = -1;
    }
    else {
      __lock_fhandle(_FileHandle);
      if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar2) & 1) == 0) {
        puVar1 = __doserrno();
        *puVar1 = 9;
        puVar1 = __doserrno();
        *puVar1 = 0;
        lVar2 = -1;
      }
      else {
        lVar2 = _lseeki64_nolock(_FileHandle,_Offset,_Origin);
      }
      _unlock_fhandle(_FileHandle);
    }
  }
  return lVar2;
}



// ===== sub_2286C  _getbuf  size=83 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _getbuf
   
   Library: Visual Studio 2008 Release */

void __cdecl _getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_180037e88 = _DAT_180037e88 + 1;
  pcVar1 = _malloc_crt(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_bufsiz = 2;
    _File->_base = (char *)&_File->_charbuf;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return;
}



// ===== sub_228C0  _isatty  size=111 =====

/* Library Function - Single Match
    _isatty
   
   Library: Visual Studio 2008 Release */

int __cdecl _isatty(int _FileHandle)

{
  ulong *puVar1;
  
  if (_FileHandle == -2) {
    puVar1 = __doserrno();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_180092ec8)) {
      return (int)*(char *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 +
                           (ulonglong)(_FileHandle & 0x1f) * 0x58) & 0x40;
    }
    puVar1 = __doserrno();
    *puVar1 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return 0;
}



// ===== sub_22930  setSBCS  size=146 =====

/* Library Function - Single Match
    void __cdecl setSBCS(struct threadmbcinfostruct * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl setSBCS(threadmbcinfostruct *param_1)

{
  longlong lVar1;
  uchar *puVar2;
  longlong lVar3;
  ushort *puVar4;
  
  puVar2 = param_1->mbctype + 4;
  lVar3 = 0x101;
  FUN_18001e3f0((ulonglong *)puVar2,0,0x101);
  param_1->mbcodepage = 0;
  param_1->ismbcodepage = 0;
  param_1->mbulinfo[0] = 0;
  param_1->mbulinfo[1] = 0;
  puVar4 = param_1->mbulinfo + 2;
  for (lVar1 = 6; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  do {
    *puVar2 = puVar2[(longlong)&DAT_180034ba0 - (longlong)param_1];
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  puVar2 = param_1->mbcasemap + 4;
  lVar1 = 0x100;
  do {
    *puVar2 = puVar2[(longlong)&DAT_180034ba0 - (longlong)param_1];
    puVar2 = puVar2 + 1;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}



// ===== sub_229C4  setSBUpLow  size=483 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    void __cdecl setSBUpLow(struct threadmbcinfostruct * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl setSBUpLow(threadmbcinfostruct *param_1)

{
  byte bVar1;
  BOOL BVar2;
  uint uVar3;
  uchar *puVar4;
  int iVar5;
  ulonglong *puVar6;
  longlong lVar7;
  longlong lVar8;
  BYTE *pBVar9;
  WORD *pWVar10;
  undefined1 auStackY_588 [32];
  _cpinfo local_538;
  ulonglong local_518 [32];
  byte local_418 [256];
  byte local_318 [256];
  WORD local_218 [256];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStackY_588;
  BVar2 = GetCPInfo(param_1->mbcodepage,&local_538);
  lVar8 = 0x100;
  if (BVar2 == 0) {
    uVar3 = 0;
    puVar4 = param_1->mbctype + 5;
    do {
      if (uVar3 - 0x41 < 0x1a) {
        *puVar4 = *puVar4 | 0x10;
        bVar1 = (char)uVar3 + 0x20;
LAB_180022b6a:
        puVar4[0x100] = bVar1;
      }
      else {
        if (uVar3 - 0x61 < 0x1a) {
          *puVar4 = *puVar4 | 0x20;
          bVar1 = (char)uVar3 - 0x20;
          goto LAB_180022b6a;
        }
        puVar4[0x100] = 0;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    puVar6 = local_518;
    do {
      *(char *)puVar6 = (char)uVar3;
      uVar3 = uVar3 + 1;
      puVar6 = (ulonglong *)((longlong)puVar6 + 1);
    } while (uVar3 < 0x100);
    local_518[0]._0_1_ = 0x20;
    pBVar9 = local_538.LeadByte;
    while (local_538.LeadByte[0] != 0) {
      if ((uint)local_538.LeadByte[0] <= (uint)pBVar9[1]) {
        iVar5 = (uint)pBVar9[1] - (uint)local_538.LeadByte[0];
        FUN_18001e3f0((ulonglong *)((longlong)local_518 + (ulonglong)local_538.LeadByte[0]),
                      CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),0x20),(ulonglong)(iVar5 + 1));
      }
      pBVar9 = pBVar9 + 2;
      local_538.LeadByte[0] = *pBVar9;
    }
    __crtGetStringTypeA((_locale_t)0x0,1,(LPCSTR)local_518,0x100,local_218,param_1->mbcodepage,
                        *(BOOL *)param_1->mbulinfo);
    __crtLCMapStringA((_locale_t)0x0,(LPCWSTR)(ulonglong)*(uint *)param_1->mbulinfo,0x100,
                      (LPCSTR)local_518,0x100,(LPSTR)local_418,0x100,param_1->mbcodepage,0);
    __crtLCMapStringA((_locale_t)0x0,(LPCWSTR)(ulonglong)*(uint *)param_1->mbulinfo,0x200,
                      (LPCSTR)local_518,0x100,(LPSTR)local_318,0x100,param_1->mbcodepage,0);
    pWVar10 = local_218;
    puVar4 = param_1->mbctype + 5;
    lVar7 = 0;
    do {
      if ((*pWVar10 & 1) == 0) {
        if ((*pWVar10 & 2) != 0) {
          *puVar4 = *puVar4 | 0x20;
          bVar1 = local_318[lVar7];
          goto LAB_180022b22;
        }
        puVar4[0x100] = 0;
      }
      else {
        *puVar4 = *puVar4 | 0x10;
        bVar1 = local_418[lVar7];
LAB_180022b22:
        puVar4[0x100] = bVar1;
      }
      puVar4 = puVar4 + 1;
      lVar7 = lVar7 + 1;
      pWVar10 = pWVar10 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}



// ===== sub_22BA8  __updatetmbcinfo  size=188 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __updatetmbcinfo
   
   Library: Visual Studio 2008 Release */

pthreadmbcinfo __cdecl __updatetmbcinfo(void)

{
  _ptiddata p_Var1;
  pthreadmbcinfo _Memory;
  
  p_Var1 = _getptd();
  if (((_DAT_1800350d8 & p_Var1->_ownlocale) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    _lock(0xd);
    _Memory = p_Var1->ptmbcinfo;
    if (_Memory != (pthreadmbcinfo)PTR_DAT_180034fd0) {
      if (_Memory != (pthreadmbcinfo)0x0) {
        LOCK();
        _Memory->refcount = _Memory->refcount + -1;
        UNLOCK();
        if ((_Memory->refcount == 0) && (_Memory != (pthreadmbcinfo)&DAT_180034ba0)) {
          free(_Memory);
        }
      }
      p_Var1->ptmbcinfo = (pthreadmbcinfo)PTR_DAT_180034fd0;
      _Memory = (pthreadmbcinfo)PTR_DAT_180034fd0;
      LOCK();
      *(int *)PTR_DAT_180034fd0 = *(int *)PTR_DAT_180034fd0 + 1;
      UNLOCK();
    }
    FUN_180021c18(0xd);
  }
  else {
    _Memory = p_Var1->ptmbcinfo;
  }
  if (_Memory == (pthreadmbcinfo)0x0) {
    _amsg_exit(0x20);
  }
  return _Memory;
}



// ===== sub_22C64  getSystemCP  size=144 =====

/* Library Function - Single Match
    int __cdecl getSystemCP(int)
   
   Library: Visual Studio 2008 Release */

int __cdecl getSystemCP(int param_1)

{
  UINT UVar1;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_28,(localeinfo_struct *)0x0);
  DAT_1800385d8 = 0;
  if (param_1 == -2) {
    DAT_1800385d8 = 1;
    UVar1 = GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_1800385d8 = 1;
    UVar1 = GetACP();
  }
  else {
    if (param_1 != -4) {
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return param_1;
    }
    DAT_1800385d8 = 1;
    UVar1 = *(UINT *)(local_28[0] + 4);
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return UVar1;
}



// ===== sub_22CF4  _setmbcp_nolock  size=631 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _setmbcp_nolock
   
   Library: Visual Studio 2008 Release */

undefined8 _setmbcp_nolock(int param_1,threadmbcinfostruct *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint CodePage;
  BOOL BVar4;
  undefined4 uVar5;
  uint *puVar6;
  BYTE *pBVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  uchar *puVar11;
  ushort *puVar12;
  longlong lVar13;
  ushort *puVar14;
  byte *pbVar15;
  longlong lVar16;
  byte *pbVar17;
  undefined1 auStack_68 [32];
  _cpinfo local_48;
  ulonglong local_30;
  
  local_30 = DAT_1800340e8 ^ (ulonglong)auStack_68;
  CodePage = getSystemCP(param_1);
  uVar5 = 0;
  if (CodePage != 0) {
    uVar8 = 0;
    lVar13 = 0;
    puVar6 = &DAT_180034fe0;
    do {
      if (*puVar6 == CodePage) {
        FUN_18001e3f0((ulonglong *)(param_2->mbctype + 4),0,0x101);
        pbVar17 = &DAT_180034fd8;
        lVar16 = 4;
        pbVar15 = (byte *)(lVar13 * 0x30 + 0x180034ff0);
        do {
          bVar1 = *pbVar15;
          pbVar10 = pbVar15;
          while ((bVar1 != 0 && (pbVar10[1] != 0))) {
            uVar9 = (ulonglong)*pbVar10;
            if (*pbVar10 <= pbVar10[1]) {
              puVar11 = param_2->mbctype + uVar9 + 5;
              do {
                uVar8 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar8;
                *puVar11 = *puVar11 | *pbVar17;
                puVar11 = puVar11 + 1;
              } while (uVar8 <= pbVar10[1]);
            }
            pbVar10 = pbVar10 + 2;
            bVar1 = *pbVar10;
          }
          pbVar15 = pbVar15 + 8;
          pbVar17 = pbVar17 + 1;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
        param_2->mbcodepage = CodePage;
        param_2->ismbcodepage = 1;
        if (CodePage == 0x3a4) {
          uVar5 = 0x411;
        }
        else if (CodePage == 0x3a8) {
          uVar5 = 0x804;
        }
        else if (CodePage == 0x3b5) {
          uVar5 = 0x412;
        }
        else if (CodePage == 0x3b6) {
          uVar5 = 0x404;
        }
        *(undefined4 *)param_2->mbulinfo = uVar5;
        puVar12 = param_2->mbulinfo + 2;
        puVar14 = (ushort *)(lVar13 * 0x30 + 0x180034fe4);
        lVar13 = 6;
        do {
          uVar2 = *puVar14;
          puVar14 = puVar14 + 1;
          *puVar12 = uVar2;
          puVar12 = puVar12 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
        goto LAB_180022f40;
      }
      uVar8 = uVar8 + 1;
      lVar13 = lVar13 + 1;
      puVar6 = puVar6 + 0xc;
    } while (uVar8 < 5);
    if (((CodePage == 65000) || (CodePage == 0xfde9)) ||
       (BVar4 = IsValidCodePage(CodePage & 0xffff), BVar4 == 0)) {
      return 0xffffffff;
    }
    BVar4 = GetCPInfo(CodePage,&local_48);
    if (BVar4 != 0) {
      FUN_18001e3f0((ulonglong *)(param_2->mbctype + 4),0,0x101);
      param_2->mbcodepage = CodePage;
      param_2->mbulinfo[0] = 0;
      param_2->mbulinfo[1] = 0;
      if (local_48.MaxCharSize < 2) {
        param_2->ismbcodepage = 0;
      }
      else {
        pBVar7 = local_48.LeadByte;
        while ((local_48.LeadByte[0] != 0 && (pBVar7[1] != 0))) {
          bVar1 = *pBVar7;
          if ((uint)bVar1 <= (uint)pBVar7[1]) {
            puVar11 = param_2->mbctype + (ulonglong)bVar1 + 5;
            uVar9 = (ulonglong)(((uint)pBVar7[1] - (uint)bVar1) + 1);
            do {
              *puVar11 = *puVar11 | 4;
              puVar11 = puVar11 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          pBVar7 = pBVar7 + 2;
          local_48.LeadByte[0] = *pBVar7;
        }
        puVar11 = param_2->mbctype + 6;
        lVar13 = 0xfe;
        do {
          *puVar11 = *puVar11 | 8;
          puVar11 = puVar11 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
        iVar3 = param_2->mbcodepage;
        if (iVar3 == 0x3a4) {
          uVar5 = 0x411;
        }
        else if (iVar3 == 0x3a8) {
          uVar5 = 0x804;
        }
        else if (iVar3 == 0x3b5) {
          uVar5 = 0x412;
        }
        else if (iVar3 == 0x3b6) {
          uVar5 = 0x404;
        }
        else {
          uVar5 = 0;
        }
        *(undefined4 *)param_2->mbulinfo = uVar5;
        param_2->ismbcodepage = 1;
      }
      puVar12 = param_2->mbulinfo + 2;
      for (lVar13 = 6; lVar13 != 0; lVar13 = lVar13 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
LAB_180022f40:
      setSBUpLow(param_2);
      return 0;
    }
    if (DAT_1800385d8 == 0) {
      return 0xffffffff;
    }
  }
  setSBCS(param_2);
  return 0;
}



// ===== sub_22F6C  _setmbcp  size=504 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setmbcp
   
   Library: Visual Studio 2008 Release */

int __cdecl _setmbcp(int _CodePage)

{
  pthreadmbcinfo ptVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  _ptiddata p_Var5;
  threadmbcinfostruct *_Dst;
  undefined8 uVar6;
  ulong *puVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = -1;
  p_Var5 = _getptd();
  __updatetmbcinfo();
  ptVar1 = p_Var5->ptmbcinfo;
  iVar3 = getSystemCP(_CodePage);
  if (iVar3 == ptVar1->mbcodepage) {
    iVar4 = 0;
  }
  else {
    _Dst = _malloc_crt(0x220);
    iVar8 = 0;
    iVar9 = 0;
    if (_Dst != (threadmbcinfostruct *)0x0) {
      memcpy(_Dst,p_Var5->ptmbcinfo,0x220);
      _Dst->refcount = 0;
      uVar6 = _setmbcp_nolock(iVar3,_Dst);
      iVar4 = (int)uVar6;
      if (iVar4 == 0) {
        ptVar1 = p_Var5->ptmbcinfo;
        LOCK();
        ptVar1->refcount = ptVar1->refcount + -1;
        UNLOCK();
        if ((ptVar1->refcount == 0) && (p_Var5->ptmbcinfo != (pthreadmbcinfo)&DAT_180034ba0)) {
          free(p_Var5->ptmbcinfo);
        }
        p_Var5->ptmbcinfo = _Dst;
        LOCK();
        _Dst->refcount = _Dst->refcount + 1;
        UNLOCK();
        if (((p_Var5->_ownlocale & 2) == 0) && ((DAT_1800350d8 & 1) == 0)) {
          _lock(0xd);
          _DAT_1800385ec = _Dst->mbcodepage;
          _DAT_1800385f0 = _Dst->ismbcodepage;
          _DAT_1800385f4 = *(undefined4 *)_Dst->mbulinfo;
          for (iVar3 = iVar9; iVar3 < 5; iVar3 = iVar3 + 1) {
            *(ushort *)(&DAT_1800385e0 + (longlong)iVar3 * 2) = _Dst->mbulinfo[(longlong)iVar3 + 2];
          }
          for (; iVar8 < 0x101; iVar8 = iVar8 + 1) {
            (&DAT_180034dc0)[iVar8] = _Dst->mbctype[(longlong)iVar8 + 4];
          }
          for (; puVar2 = PTR_DAT_180034fd0, iVar9 < 0x100; iVar9 = iVar9 + 1) {
            (&DAT_180034ed0)[iVar9] = _Dst->mbcasemap[(longlong)iVar9 + 4];
          }
          LOCK();
          *(int *)PTR_DAT_180034fd0 = *(int *)PTR_DAT_180034fd0 + -1;
          UNLOCK();
          if ((*(int *)puVar2 == 0) && ((undefined4 *)PTR_DAT_180034fd0 != &DAT_180034ba0)) {
            free(PTR_DAT_180034fd0);
          }
          LOCK();
          PTR_DAT_180034fd0 = (undefined *)_Dst;
          _Dst->refcount = _Dst->refcount + 1;
          UNLOCK();
          FUN_180021c18(0xd);
        }
      }
      else if (iVar4 == -1) {
        if (_Dst != (threadmbcinfostruct *)&DAT_180034ba0) {
          free(_Dst);
        }
        puVar7 = __doserrno();
        *puVar7 = 0x16;
      }
    }
  }
  return iVar4;
}



// ===== sub_23164  __initmbctable  size=40 =====

/* Library Function - Single Match
    __initmbctable
   
   Library: Visual Studio 2008 Release */

undefined8 __initmbctable(void)

{
  if (DAT_180092eb0 == 0) {
    _setmbcp(-3);
    DAT_180092eb0 = 1;
  }
  return 0;
}



// ===== sub_2318C  __freetlocinfo  size=378 =====

/* Library Function - Single Match
    __freetlocinfo
   
   Library: Visual Studio 2008 Release */

void __freetlocinfo(void *param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if ((((*(undefined ***)((longlong)param_1 + 0x128) != (undefined **)0x0) &&
       (*(undefined ***)((longlong)param_1 + 0x128) != &PTR_DAT_180035460)) &&
      (*(int **)((longlong)param_1 + 0x110) != (int *)0x0)) &&
     (**(int **)((longlong)param_1 + 0x110) == 0)) {
    piVar1 = *(int **)((longlong)param_1 + 0x120);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      free(piVar1);
      __free_lconv_mon(*(longlong *)((longlong)param_1 + 0x128));
    }
    piVar1 = *(int **)((longlong)param_1 + 0x118);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      free(piVar1);
      __free_lconv_num(*(undefined8 **)((longlong)param_1 + 0x128));
    }
    free(*(void **)((longlong)param_1 + 0x110));
    free(*(void **)((longlong)param_1 + 0x128));
  }
  if ((*(int **)((longlong)param_1 + 0x130) != (int *)0x0) &&
     (**(int **)((longlong)param_1 + 0x130) == 0)) {
    free((void *)(*(longlong *)((longlong)param_1 + 0x138) + -0xfe));
    free((void *)(*(longlong *)((longlong)param_1 + 0x148) + -0x80));
    free((void *)(*(longlong *)((longlong)param_1 + 0x150) + -0x80));
    free(*(void **)((longlong)param_1 + 0x130));
  }
  ppuVar2 = *(undefined ***)((longlong)param_1 + 0x158);
  if ((ppuVar2 != &PTR_DAT_1800352e0) && (*(int *)(ppuVar2 + 0x2c) == 0)) {
    __free_lc_time(ppuVar2);
    free(*(void **)((longlong)param_1 + 0x158));
  }
  puVar4 = (undefined8 *)((longlong)param_1 + 0x58);
  lVar3 = 6;
  do {
    if ((((undefined *)puVar4[-2] != &DAT_1800350e0) &&
        (piVar1 = (int *)*puVar4, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      free(piVar1);
    }
    if (((puVar4[-1] != 0) && (piVar1 = (int *)puVar4[1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      free(piVar1);
    }
    puVar4 = puVar4 + 4;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  free(param_1);
  return;
}



// ===== sub_23308  __addlocaleref  size=149 =====

/* Library Function - Single Match
    __addlocaleref
   
   Library: Visual Studio 2008 Release */

void __addlocaleref(int *param_1)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  
  LOCK();
  *param_1 = *param_1 + 1;
  UNLOCK();
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0x46);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = param_1 + 0x16;
  lVar3 = 6;
  do {
    if ((*(undefined **)(piVar2 + -4) != &DAT_1800350e0) &&
       (piVar1 = *(int **)piVar2, piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    if ((*(longlong *)(piVar2 + -2) != 0) && (piVar1 = *(int **)(piVar2 + 2), piVar1 != (int *)0x0))
    {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    piVar2 = piVar2 + 8;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  LOCK();
  *(int *)(*(longlong *)(param_1 + 0x56) + 0x160) =
       *(int *)(*(longlong *)(param_1 + 0x56) + 0x160) + 1;
  UNLOCK();
  return;
}



// ===== sub_233A0  __removelocaleref  size=165 =====

/* Library Function - Single Match
    __removelocaleref
   
   Library: Visual Studio 2008 Release */

int * __removelocaleref(int *param_1)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  
  if (param_1 != (int *)0x0) {
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    piVar2 = *(int **)(param_1 + 0x46);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    piVar2 = *(int **)(param_1 + 0x4c);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    piVar2 = param_1 + 0x16;
    lVar3 = 6;
    do {
      if ((*(undefined **)(piVar2 + -4) != &DAT_1800350e0) &&
         (piVar1 = *(int **)piVar2, piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if ((*(longlong *)(piVar2 + -2) != 0) &&
         (piVar1 = *(int **)(piVar2 + 2), piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      piVar2 = piVar2 + 8;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    LOCK();
    *(int *)(*(longlong *)(param_1 + 0x56) + 0x160) =
         *(int *)(*(longlong *)(param_1 + 0x56) + 0x160) + -1;
    UNLOCK();
  }
  return param_1;
}



// ===== sub_23448  _updatetlocinfoEx_nolock  size=87 =====

/* Library Function - Single Match
    _updatetlocinfoEx_nolock
   
   Library: Visual Studio 2008 Release */

int * _updatetlocinfoEx_nolock(longlong *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_2 == (int *)0x0) || (param_1 == (longlong *)0x0)) {
    param_2 = (int *)0x0;
  }
  else {
    piVar1 = (int *)*param_1;
    if (piVar1 != param_2) {
      *param_1 = (longlong)param_2;
      __addlocaleref(param_2);
      if (piVar1 != (int *)0x0) {
        piVar2 = piVar1;
        __removelocaleref(piVar1);
        if ((*piVar2 == 0) && (piVar2 != (int *)&DAT_1800350f0)) {
          __freetlocinfo(piVar1);
        }
      }
    }
  }
  return param_2;
}



// ===== sub_234A0  __updatetlocinfo  size=117 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __updatetlocinfo
   
   Library: Visual Studio 2008 Release */

pthreadlocinfo __cdecl __updatetlocinfo(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = _getptd();
  if (((_DAT_1800350d8 & p_Var1->_ownlocale) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    _lock(0xc);
    ptVar2 = (pthreadlocinfo)
             _updatetlocinfoEx_nolock((longlong *)&p_Var1->ptlocinfo,(int *)PTR_DAT_180035250);
    FUN_180021c18(0xc);
  }
  else {
    p_Var1 = _getptd();
    ptVar2 = p_Var1->ptlocinfo;
  }
  if (ptVar2 == (pthreadlocinfo)0x0) {
    _amsg_exit(0x20);
  }
  return ptVar2;
}



// ===== sub_23518  _isleadbyte_l  size=69 =====

/* Library Function - Single Match
    _isleadbyte_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_28,_Locale);
  uVar1 = *(ushort *)(*(longlong *)(local_28[0] + 0x140) + (ulonglong)(_C & 0xff) * 2);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}



// ===== sub_23560  isleadbyte  size=71 =====

/* Library Function - Single Match
    isleadbyte
   
   Library: Visual Studio 2008 Release */

int __cdecl isleadbyte(int _C)

{
  ushort uVar1;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_28,(localeinfo_struct *)0x0);
  uVar1 = *(ushort *)(*(longlong *)(local_28[0] + 0x140) + (ulonglong)(_C & 0xff) * 2);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}



// ===== sub_235C0  strlen  size=168 =====

/* Library Function - Single Match
    strlen
   
   Library: Visual Studio */

size_t __cdecl strlen(char *_Str)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  
  lVar3 = -(longlong)_Str;
  while (((ulonglong)_Str & 7) != 0) {
    uVar1 = *(ulonglong *)_Str;
    _Str = (char *)((longlong)_Str + 1);
    if ((char)uVar1 == '\0') goto LAB_180023638;
  }
  do {
    do {
      puVar2 = (ulonglong *)_Str;
      _Str = (char *)(puVar2 + 1);
    } while (((~*puVar2 ^ *puVar2 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    uVar1 = *puVar2;
    if ((char)uVar1 == '\0') {
      return (size_t)(char *)(lVar3 + -8 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)(char *)(lVar3 + -7 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x10) == '\0') {
      return (size_t)(char *)(lVar3 + -6 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x18) == '\0') {
      return (size_t)(char *)(lVar3 + -5 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x20) == '\0') {
      return (size_t)(char *)(lVar3 + -4 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x28) == '\0') {
      return (size_t)(char *)(lVar3 + -3 + (longlong)_Str);
    }
    if ((char)(uVar1 >> 0x30) == '\0') {
      return (size_t)(char *)(lVar3 + -2 + (longlong)_Str);
    }
  } while ((char)(uVar1 >> 0x38) != '\0');
LAB_180023638:
  return (size_t)(char *)(lVar3 + -1 + (longlong)_Str);
}



// ===== sub_23668  _initp_misc_cfltcvt_tab  size=54 =====

/* Library Function - Single Match
    _initp_misc_cfltcvt_tab
   
   Library: Visual Studio 2008 Release */

void _initp_misc_cfltcvt_tab(void)

{
  undefined *puVar1;
  undefined **ppuVar2;
  longlong lVar3;
  
  ppuVar2 = &PTR_LAB_180035270;
  lVar3 = 10;
  do {
    puVar1 = EncodePointer(*ppuVar2);
    *ppuVar2 = puVar1;
    ppuVar2 = ppuVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}



// ===== sub_236A0  _wctomb_s_l  size=528 =====

/* Library Function - Single Match
    _wctomb_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
_wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  ulong uVar1;
  int iVar2;
  DWORD DVar3;
  ulong *puVar4;
  BOOL local_res10 [4];
  wchar_t local_res20 [4];
  longlong local_38 [2];
  longlong local_28;
  char local_20;
  
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_1800236ce:
    uVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    local_res20[0] = _WCh;
    if (0x7fffffff < _SizeInBytes) {
      puVar4 = __doserrno();
      *puVar4 = 0x16;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      return 0x16;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_38,_Locale);
    if (*(int *)(local_38[0] + 0x14) == 0) {
      if ((ushort)local_res20[0] < 0x100) {
        if (_MbCh != (char *)0x0) {
          if (_SizeInBytes == 0) {
            puVar4 = __doserrno();
            *puVar4 = 0x22;
            _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            if (local_20 == '\0') {
              return 0x22;
            }
            *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
            return 0x22;
          }
          *_MbCh = (char)local_res20[0];
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_1800237dc:
        if (local_20 != '\0') {
          *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
        }
        goto LAB_1800236ce;
      }
      if ((_MbCh != (char *)0x0) && (_SizeInBytes != 0)) {
        FUN_18001e3f0((ulonglong *)_MbCh,0,_SizeInBytes);
      }
    }
    else {
      local_res10[0] = 0;
      iVar2 = WideCharToMultiByte(*(UINT *)(local_38[0] + 4),0,local_res20,1,_MbCh,(int)_SizeInBytes
                                  ,(LPCSTR)0x0,local_res10);
      if (iVar2 == 0) {
        DVar3 = GetLastError();
        if (DVar3 == 0x7a) {
          if ((_MbCh != (char *)0x0) && (_SizeInBytes != 0)) {
            FUN_18001e3f0((ulonglong *)_MbCh,0,_SizeInBytes);
          }
          puVar4 = __doserrno();
          *puVar4 = 0x22;
          _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          if (local_20 == '\0') {
            return 0x22;
          }
          *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
          return 0x22;
        }
      }
      else if (local_res10[0] == 0) {
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = iVar2;
        }
        goto LAB_1800237dc;
      }
    }
    puVar4 = __doserrno();
    *puVar4 = 0x2a;
    puVar4 = __doserrno();
    uVar1 = *puVar4;
    if (local_20 != '\0') {
      *(uint *)(local_28 + 200) = *(uint *)(local_28 + 200) & 0xfffffffd;
    }
  }
  return uVar1;
}



// ===== sub_238B0  wctomb_s  size=20 =====

/* Library Function - Single Match
    wctomb_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = _wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}



// ===== sub_238D0  _ValidateImageBase  size=47 =====

/* Library Function - Single Match
    _ValidateImageBase
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL __cdecl _ValidateImageBase(PBYTE pImageBase)

{
  uint uVar1;
  
  if (*(short *)pImageBase != 0x5a4d) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550) {
    uVar1 = (uint)((short)*(int *)((longlong)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) ==
                  0x20b);
  }
  return uVar1;
}



// ===== sub_23900  _FindPESection  size=70 =====

/* Library Function - Single Match
    _FindPESection
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase +
           (ulonglong)*(ushort *)(pImageBase + (longlong)iVar1 + 0x14) + 0x18 + (longlong)iVar1);
  if (*(ushort *)(pImageBase + (longlong)iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + (longlong)iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// ===== sub_23950  _IsNonwritableInCurrentImage  size=63 =====

/* Library Function - Single Match
    _IsNonwritableInCurrentImage
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  uint uVar2;
  PIMAGE_SECTION_HEADER p_Var3;
  IMAGE_DOS_HEADER *pImageBase;
  
  pImageBase = &IMAGE_DOS_HEADER_180000000;
  BVar1 = _ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_180000000);
  uVar2 = 0;
  if (BVar1 != 0) {
    p_Var3 = _FindPESection((PBYTE)pImageBase,(longlong)pTarget - (longlong)pImageBase);
    uVar2 = 0;
    if (p_Var3 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar2 = ~(p_Var3->Characteristics >> 0x1f) & 1;
    }
  }
  return uVar2;
}



// ===== sub_23994  _fcloseall  size=176 =====

/* Library Function - Single Match
    _fcloseall
   
   Library: Visual Studio 2008 Release */

int __cdecl _fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  _lock(1);
  for (iVar2 = 3; iVar2 < DAT_180094100; iVar2 = iVar2 + 1) {
    lVar4 = (longlong)iVar2;
    if (*(longlong *)(DAT_1800930e0 + lVar4 * 8) != 0) {
      _File = *(FILE **)(DAT_1800930e0 + lVar4 * 8);
      if ((_File->_flag & 0x83) != 0) {
        iVar1 = fclose(_File);
        if (iVar1 != -1) {
          iVar3 = iVar3 + 1;
        }
      }
      if (0x13 < iVar2) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_1800930e0 + lVar4 * 8) + 0x30))
        ;
        free(*(void **)(DAT_1800930e0 + lVar4 * 8));
        *(undefined8 *)(DAT_1800930e0 + lVar4 * 8) = 0;
      }
    }
  }
  FUN_180021c18(1);
  return iVar3;
}



// ===== sub_23A44  _tsopen_nolock  size=2046 =====

/* Library Function - Single Match
    _tsopen_nolock
   
   Library: Visual Studio 2008 Release */

ulong _tsopen_nolock(undefined4 *param_1,uint *param_2,LPCSTR param_3,uint param_4,int param_5,
                    byte param_6)

{
  byte *pbVar1;
  errno_t eVar2;
  uint uVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  ulong *puVar9;
  longlong lVar10;
  HANDLE pvVar11;
  uint uVar12;
  longlong lVar13;
  uint dwCreationDisposition;
  int iVar14;
  byte bVar15;
  byte bVar16;
  bool bVar17;
  byte local_res20;
  char local_78 [4];
  uint local_74;
  uint local_70;
  byte local_6c;
  uint local_68;
  uint local_64;
  HANDLE local_60;
  _SECURITY_ATTRIBUTES local_58;
  
  local_58.nLength = 0x18;
  dwCreationDisposition = 1;
  local_64 = 0;
  local_res20 = 0;
  local_58.lpSecurityDescriptor = (LPVOID)0x0;
  bVar17 = (param_4 & 0x80) == 0;
  if (bVar17) {
    bVar15 = 0;
  }
  else {
    bVar15 = 0x10;
  }
  local_58.bInheritHandle = (BOOL)bVar17;
  eVar2 = _get_fmode((int *)&local_64);
  if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (((param_4 >> 0xf & 1) == 0) && (((param_4 & 0x74000) != 0 || (local_64 != 0x8000)))) {
    bVar15 = bVar15 | 0x80;
  }
  uVar12 = param_4 & 3;
  if (uVar12 == 0) {
    uVar12 = 0x80000000;
  }
  else {
    if (uVar12 == 1) {
      if (((param_4 & 8) == 0) || ((param_4 & 0x70000) == 0)) {
        uVar12 = 0x40000000;
        goto LAB_180023b4a;
      }
    }
    else if (uVar12 != 2) goto LAB_180023afb;
    uVar12 = 0xc0000000;
  }
LAB_180023b4a:
  iVar6 = 2;
  if (param_5 == 0x10) {
    local_70 = 0;
  }
  else if (param_5 == 0x20) {
    local_70 = 1;
  }
  else if (param_5 == 0x30) {
    local_70 = 2;
  }
  else if (param_5 == 0x40) {
    local_70 = 3;
  }
  else {
    if (param_5 != 0x80) goto LAB_180023afb;
    local_70 = (uint)(uVar12 == 0x80000000);
  }
  uVar3 = param_4 & 0x700;
  if (uVar3 == 0) {
LAB_180023bdf:
    dwCreationDisposition = 3;
  }
  else if (uVar3 == 0x100) {
    dwCreationDisposition = 4;
  }
  else if (uVar3 == 0x200) {
LAB_180023bd1:
    dwCreationDisposition = 5;
  }
  else if (uVar3 == 0x300) {
    dwCreationDisposition = 2;
  }
  else {
    if (uVar3 == 0x400) goto LAB_180023bdf;
    if (uVar3 != 0x500) {
      if (uVar3 == 0x600) goto LAB_180023bd1;
      if (uVar3 != 0x700) {
LAB_180023afb:
        puVar9 = __doserrno();
        *puVar9 = 0;
        *param_2 = 0xffffffff;
        puVar9 = __doserrno();
        *puVar9 = 0x16;
        _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        return 0x16;
      }
    }
  }
  local_68 = 0x80;
  if (((param_4 >> 8 & 1) != 0) && (local_68 = 0x80, (~DAT_180037e90 & param_6 & 0x80) == 0)) {
    local_68 = 1;
  }
  if ((param_4 & 0x40) != 0) {
    local_68 = local_68 | 0x4000000;
    uVar12 = uVar12 | 0x10000;
    local_70 = local_70 | 4;
  }
  if ((param_4 >> 0xc & 1) != 0) {
    local_68 = local_68 | 0x100;
  }
  if ((param_4 & 0x20) == 0) {
    if ((param_4 & 0x10) != 0) {
      local_68 = local_68 | 0x10000000;
    }
  }
  else {
    local_68 = local_68 | 0x8000000;
  }
  uVar3 = local_68;
  uVar4 = _alloc_osfhnd();
  *param_2 = uVar4;
  if (uVar4 == 0xffffffff) {
    puVar9 = __doserrno();
    *puVar9 = 0;
    *param_2 = 0xffffffff;
    puVar9 = __doserrno();
    *puVar9 = 0x18;
    puVar9 = __doserrno();
    return *puVar9;
  }
  *param_1 = 1;
  local_60 = CreateFileA(param_3,uVar12,local_70,&local_58,dwCreationDisposition,uVar3,(HANDLE)0x0);
  if (local_60 == (HANDLE)0xffffffffffffffff) {
    if (((uVar12 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
      uVar12 = uVar12 & 0x7fffffff;
      local_60 = CreateFileA(param_3,uVar12,local_70,&local_58,dwCreationDisposition,uVar3,
                             (HANDLE)0x0);
      if (local_60 != (HANDLE)0xffffffffffffffff) goto LAB_180023d59;
    }
    pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)(int)*param_2 >> 5] + 8 +
                     (ulonglong)(*param_2 & 0x1f) * 0x58);
    *pbVar1 = *pbVar1 & 0xfe;
    DVar5 = GetLastError();
    _dosmaperr(DVar5);
    goto LAB_180023d4d;
  }
LAB_180023d59:
  DVar5 = GetFileType(local_60);
  if (DVar5 == 0) {
    pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)(int)*param_2 >> 5] + 8 +
                     (ulonglong)(*param_2 & 0x1f) * 0x58);
    *pbVar1 = *pbVar1 & 0xfe;
    DVar5 = GetLastError();
    _dosmaperr(DVar5);
    CloseHandle(local_60);
    if (DVar5 == 0) {
      puVar9 = __doserrno();
      *puVar9 = 0xd;
    }
    goto LAB_180023d4d;
  }
  if (DVar5 == 2) {
    bVar15 = bVar15 | 0x40;
  }
  else if (DVar5 == 3) {
    bVar15 = bVar15 | 8;
  }
  _set_osfhnd(*param_2,(intptr_t)local_60);
  bVar16 = bVar15 | 1;
  *(byte *)((&DAT_180092ee0)[(longlong)(int)*param_2 >> 5] + 8 + (ulonglong)(*param_2 & 0x1f) * 0x58
           ) = bVar16;
  pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)(int)*param_2 >> 5] + 0x38 +
                   (ulonglong)(*param_2 & 0x1f) * 0x58);
  *pbVar1 = *pbVar1 & 0x80;
  local_6c = bVar15 & 0x48;
  if (local_6c == 0) {
    if (-1 < (char)bVar16) goto LAB_1800240f8;
    if ((param_4 & 2) == 0) goto LAB_180023ead;
    local_74 = _lseek_nolock(*param_2,-1,2);
    if (local_74 == 0xffffffff) {
      puVar9 = __doserrno();
      if (*puVar9 == 0x83) goto LAB_180023ead;
    }
    else {
      local_78[0] = '\0';
      iVar14 = _read_nolock(*param_2,local_78,1);
      if ((((iVar14 != 0) || (local_78[0] != '\x1a')) ||
          (iVar14 = _chsize_nolock(*param_2,(longlong)(int)local_74), iVar14 != -1)) &&
         (lVar7 = _lseek_nolock(*param_2,0,0), lVar7 != -1)) goto LAB_180023ead;
    }
LAB_180023e58:
    _close_nolock(*param_2);
    goto LAB_180023d4d;
  }
LAB_180023ead:
  if ((char)bVar16 < '\0') {
    if ((param_4 & 0x74000) == 0) {
      if ((local_64 & 0x74000) == 0) {
        param_4 = param_4 | 0x4000;
      }
      else {
        param_4 = param_4 | local_64 & 0x74000;
      }
    }
    uVar3 = param_4 & 0x74000;
    if (uVar3 == 0x4000) {
      local_res20 = 0;
    }
    else if ((uVar3 == 0x10000) || (uVar3 == 0x14000)) {
      if ((param_4 & 0x301) == 0x301) goto LAB_180023f1a;
    }
    else if ((uVar3 == 0x20000) || (uVar3 == 0x24000)) {
LAB_180023f1a:
      local_res20 = 2;
    }
    else if ((uVar3 == 0x40000) || (uVar3 == 0x44000)) {
      local_res20 = 1;
    }
    if (((param_4 & 0x70000) != 0) && (local_74 = 0, (bVar15 & 0x40) == 0)) {
      uVar3 = uVar12 & 0xc0000000;
      if (uVar3 == 0x40000000) {
        if (dwCreationDisposition == 0) goto LAB_1800240f8;
        if (2 < dwCreationDisposition) {
          if (dwCreationDisposition < 5) {
            lVar10 = _lseeki64_nolock(*param_2,0,2);
            if (lVar10 == 0) goto LAB_180023f86;
            lVar10 = _lseeki64_nolock(*param_2,0,0);
            bVar17 = lVar10 == -1;
            goto LAB_1800240b8;
          }
LAB_180023f7d:
          if (dwCreationDisposition != 5) goto LAB_1800240f8;
        }
LAB_180023f86:
        iVar14 = 0;
        if (local_res20 == 1) {
          local_74 = 0xbfbbef;
          iVar6 = 3;
        }
        else {
          if (local_res20 != 2) goto LAB_1800240f8;
          local_74 = 0xfeff;
        }
        do {
          iVar8 = _write(*param_2,local_78 + (longlong)iVar14 + 4,iVar6 - iVar14);
          if (iVar8 == -1) goto LAB_180023e58;
          iVar14 = iVar14 + iVar8;
        } while (iVar14 < iVar6);
      }
      else {
        if (uVar3 != 0x80000000) {
          if ((uVar3 == 0xc0000000) && (dwCreationDisposition != 0)) {
            if (2 < dwCreationDisposition) {
              if (4 < dwCreationDisposition) goto LAB_180023f7d;
              lVar10 = _lseeki64_nolock(*param_2,0,2);
              if (lVar10 != 0) {
                lVar10 = _lseeki64_nolock(*param_2,0,0);
                if (lVar10 == -1) goto LAB_180023e58;
                goto LAB_180023fdc;
              }
            }
            goto LAB_180023f86;
          }
          goto LAB_1800240f8;
        }
LAB_180023fdc:
        iVar6 = _read_nolock(*param_2,&local_74,3);
        if (iVar6 == -1) goto LAB_180023e58;
        if (iVar6 == 2) {
LAB_18002401c:
          if ((local_74 & 0xffff) == 0xfffe) {
            _close_nolock(*param_2);
            puVar9 = __doserrno();
            *puVar9 = 0x16;
            return 0x16;
          }
          if ((local_74 & 0xffff) == 0xfeff) {
            lVar7 = _lseek_nolock(*param_2,2,0);
            if (lVar7 == -1) goto LAB_180023e58;
            local_res20 = 2;
            goto LAB_1800240f8;
          }
        }
        else if (iVar6 == 3) {
          if (local_74 == 0xbfbbef) {
            local_res20 = 1;
            goto LAB_1800240f8;
          }
          goto LAB_18002401c;
        }
        lVar7 = _lseek_nolock(*param_2,0,0);
        bVar17 = lVar7 == -1;
LAB_1800240b8:
        if (bVar17) goto LAB_180023e58;
      }
    }
  }
LAB_1800240f8:
  lVar13 = (ulonglong)(*param_2 & 0x1f) * 0x58;
  lVar10 = (&DAT_180092ee0)[(longlong)(int)*param_2 >> 5];
  pbVar1 = (byte *)(lVar10 + 0x38 + lVar13);
  *pbVar1 = *pbVar1 & 0x80;
  pbVar1 = (byte *)(lVar10 + 0x38 + lVar13);
  *pbVar1 = *pbVar1 | local_res20;
  lVar13 = (ulonglong)(*param_2 & 0x1f) * 0x58;
  lVar10 = (&DAT_180092ee0)[(longlong)(int)*param_2 >> 5];
  pbVar1 = (byte *)(lVar10 + 0x38 + lVar13);
  *pbVar1 = *pbVar1 & 0x7f;
  pbVar1 = (byte *)(lVar10 + 0x38 + lVar13);
  *pbVar1 = *pbVar1 | (char)(param_4 >> 0x10) << 7;
  if ((local_6c == 0) && ((param_4 & 8) != 0)) {
    pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)(int)*param_2 >> 5] + 8 +
                     (ulonglong)(*param_2 & 0x1f) * 0x58);
    *pbVar1 = *pbVar1 | 0x20;
  }
  if ((uVar12 & 0xc0000000) != 0xc0000000) {
    return 0;
  }
  if ((param_4 & 1) == 0) {
    return 0;
  }
  CloseHandle(local_60);
  pvVar11 = CreateFileA(param_3,uVar12 & 0x7fffffff,local_70,&local_58,3,local_68,(HANDLE)0x0);
  if (pvVar11 != (HANDLE)0xffffffffffffffff) {
    *(HANDLE *)
     ((ulonglong)(*param_2 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)(int)*param_2 >> 5]) =
         pvVar11;
    return 0;
  }
  DVar5 = GetLastError();
  _dosmaperr(DVar5);
  pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)(int)*param_2 >> 5] + 8 +
                   (ulonglong)(*param_2 & 0x1f) * 0x58);
  *pbVar1 = *pbVar1 & 0xfe;
  _free_osfhnd(*param_2);
LAB_180023d4d:
  puVar9 = __doserrno();
  return *puVar9;
}



// ===== sub_24244  _sopen_helper  size=310 =====

/* Library Function - Single Match
    _sopen_helper
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
_sopen_helper(char *_Filename,int _OFlag,int _ShFlag,int _PMode,int *_PFileHandle,int _BSecure)

{
  byte *pbVar1;
  ulong uVar2;
  ulong *puVar3;
  int local_18;
  ulong local_14;
  
  local_18 = 0;
  if (_PFileHandle == (int *)0x0) {
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    uVar2 = 0x16;
  }
  else {
    *_PFileHandle = -1;
    if (_Filename == (char *)0x0) {
      puVar3 = __doserrno();
      *puVar3 = 0x16;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      uVar2 = 0x16;
    }
    else if ((_BSecure == 0) || ((_PMode & 0xfffffe7fU) == 0)) {
      uVar2 = _tsopen_nolock(&local_18,(uint *)_PFileHandle,_Filename,_OFlag,_ShFlag,(byte)_PMode);
      if (local_18 != 0) {
        if (uVar2 != 0) {
          pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)*_PFileHandle >> 5] + 8 +
                           (ulonglong)(*_PFileHandle & 0x1f) * 0x58);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        local_14 = uVar2;
        _unlock_fhandle(*_PFileHandle);
      }
      if (uVar2 != 0) {
        *_PFileHandle = -1;
      }
    }
    else {
      puVar3 = __doserrno();
      *puVar3 = 0x16;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      uVar2 = 0x16;
    }
  }
  return uVar2;
}



// ===== sub_2437C  _sopen_s  size=50 =====

/* Library Function - Single Match
    _sopen_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
_sopen_s(int *_FileHandle,char *_Filename,int _OpenFlag,int _ShareFlag,int _PermissionMode)

{
  errno_t eVar1;
  
  eVar1 = _sopen_helper(_Filename,_OpenFlag,_ShareFlag,_PermissionMode,_FileHandle,1);
  return eVar1;
}



// ===== sub_243B0  _mbsnbicmp_l  size=490 =====

/* Library Function - Single Match
    _mbsnbicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbsnbicmp_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  byte bVar1;
  int iVar2;
  ulong *puVar3;
  ushort uVar4;
  ulonglong uVar5;
  size_t sVar6;
  byte *pbVar7;
  byte *pbVar8;
  ushort uVar9;
  _LocaleUpdate local_28 [8];
  longlong local_20;
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  if (_MaxCount == 0) {
LAB_1800243e0:
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
    iVar2 = 0;
  }
  else if (*(int *)(local_20 + 8) == 0) {
    iVar2 = _strnicmp((char *)_Str1,(char *)_Str2,_MaxCount);
LAB_180024572:
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
  }
  else {
    if ((_Str1 != (uchar *)0x0) && (_Str2 != (uchar *)0x0)) {
      do {
        uVar5 = (ulonglong)*_Str1;
        sVar6 = _MaxCount - 1;
        pbVar8 = _Str1 + 1;
        if ((*(byte *)(uVar5 + 0x1d + local_20) & 4) == 0) {
          if ((*(byte *)(uVar5 + 0x1d + local_20) & 0x10) != 0) {
            uVar5 = (ulonglong)*(byte *)(uVar5 + 0x11d + local_20);
          }
LAB_1800244d7:
          uVar4 = (ushort)uVar5;
          bVar1 = *_Str2;
          uVar5 = (ulonglong)bVar1;
          uVar9 = (ushort)bVar1;
          pbVar7 = _Str2 + 1;
          if ((*(byte *)(uVar5 + 0x1d + local_20) & 4) == 0) {
            if ((*(byte *)(uVar5 + 0x1d + local_20) & 0x10) == 0) {
              _Str2 = pbVar7;
            }
            else {
              uVar9 = (ushort)*(byte *)(uVar5 + 0x11d + local_20);
              _Str2 = pbVar7;
            }
          }
          else if (sVar6 == 0) {
            uVar9 = 0;
            _Str2 = pbVar7;
          }
          else {
            sVar6 = _MaxCount - 2;
            if (*pbVar7 == 0) {
              uVar9 = 0;
              _Str2 = pbVar7;
            }
            else {
              _Str2 = _Str2 + 2;
              uVar9 = CONCAT11(bVar1,*pbVar7);
              if ((uVar9 < *(ushort *)(local_20 + 0x10)) || (*(ushort *)(local_20 + 0x12) < uVar9))
              {
                if ((*(ushort *)(local_20 + 0x16) <= uVar9) &&
                   (uVar9 <= *(ushort *)(local_20 + 0x18))) {
                  uVar9 = uVar9 + *(short *)(local_20 + 0x1a);
                }
              }
              else {
                uVar9 = uVar9 + *(short *)(local_20 + 0x14);
              }
            }
          }
        }
        else {
          if (sVar6 != 0) {
            if (*pbVar8 == 0) {
              uVar5 = 0;
            }
            else {
              bVar1 = *pbVar8;
              pbVar8 = _Str1 + 2;
              uVar9 = CONCAT11(*_Str1,bVar1);
              uVar5 = (ulonglong)uVar9;
              if ((uVar9 < *(ushort *)(local_20 + 0x10)) || (*(ushort *)(local_20 + 0x12) < uVar9))
              {
                if ((*(ushort *)(local_20 + 0x16) <= uVar9) &&
                   (uVar9 <= *(ushort *)(local_20 + 0x18))) {
                  uVar5 = (ulonglong)(ushort)(uVar9 + *(short *)(local_20 + 0x1a));
                }
              }
              else {
                uVar5 = (ulonglong)(ushort)(uVar9 + *(short *)(local_20 + 0x14));
              }
            }
            goto LAB_1800244d7;
          }
          uVar9 = (ushort)*_Str2;
          uVar4 = 0;
          if ((*(byte *)((ulonglong)*_Str2 + 0x1d + local_20) & 4) != 0) goto LAB_1800243e0;
        }
        if (uVar9 != uVar4) {
          iVar2 = (-(uint)(uVar9 < uVar4) & 2) - 1;
          goto LAB_180024572;
        }
        if ((uVar4 == 0) || (_MaxCount = sVar6, _Str1 = pbVar8, sVar6 == 0)) goto LAB_1800243e0;
      } while( true );
    }
    puVar3 = __doserrno();
    *puVar3 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}



// ===== sub_2459C  FUN_18002459c  size=8 =====

void FUN_18002459c(uchar *param_1,uchar *param_2,size_t param_3)

{
  _mbsnbicmp_l(param_1,param_2,param_3,(_locale_t)0x0);
  return;
}



// ===== sub_245A4  _mbsnbcmp_l  size=358 =====

/* Library Function - Single Match
    _mbsnbcmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbsnbcmp_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  int iVar1;
  ulong *puVar2;
  ushort uVar3;
  ulonglong uVar4;
  size_t sVar5;
  byte *pbVar6;
  byte *pbVar7;
  _LocaleUpdate local_28 [8];
  longlong local_20;
  longlong local_18;
  char local_10;
  
  if (_MaxCount == 0) {
    return 0;
  }
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  if (*(int *)(local_20 + 8) == 0) {
    iVar1 = strncmp((char *)_Str1,(char *)_Str2,_MaxCount);
LAB_1800246e2:
    if (local_10 == '\0') {
      return iVar1;
    }
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    return iVar1;
  }
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  do {
    uVar4 = (ulonglong)*_Str1;
    sVar5 = _MaxCount - 1;
    pbVar7 = _Str1 + 1;
    if ((*(byte *)(uVar4 + 0x1d + local_20) & 4) == 0) {
LAB_180024680:
      uVar3 = (ushort)uVar4;
      uVar4 = (ulonglong)*_Str2;
      pbVar6 = _Str2 + 1;
      if ((*(byte *)(uVar4 + 0x1d + local_20) & 4) != 0) {
        if (sVar5 == 0) {
          uVar4 = 0;
        }
        else {
          sVar5 = _MaxCount - 2;
          if (*pbVar6 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (ulonglong)CONCAT11(*_Str2,*pbVar6);
            pbVar6 = _Str2 + 2;
          }
        }
      }
    }
    else {
      if (sVar5 != 0) {
        if (*pbVar7 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulonglong)CONCAT11(*_Str1,*pbVar7);
          pbVar7 = _Str1 + 2;
        }
        goto LAB_180024680;
      }
      uVar3 = 0;
      if ((*(byte *)((ulonglong)*_Str2 + 0x1d + local_20) & 4) != 0) {
LAB_1800246bf:
        if (local_10 == '\0') {
          return 0;
        }
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
        return 0;
      }
      uVar4 = (ulonglong)*_Str2;
      pbVar6 = _Str2;
    }
    if ((ushort)uVar4 != uVar3) {
      iVar1 = (-(uint)((ushort)uVar4 < uVar3) & 2) - 1;
      goto LAB_1800246e2;
    }
    if ((uVar3 == 0) || (_MaxCount = sVar5, _Str2 = pbVar6, _Str1 = pbVar7, sVar5 == 0))
    goto LAB_1800246bf;
  } while( true );
}



// ===== sub_2470C  FUN_18002470c  size=8 =====

void FUN_18002470c(uchar *param_1,uchar *param_2,size_t param_3)

{
  _mbsnbcmp_l(param_1,param_2,param_3,(_locale_t)0x0);
  return;
}



// ===== sub_24714  FUN_180024714  size=8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180024714(undefined8 param_1)

{
  _DAT_180038628 = param_1;
  return;
}



// ===== sub_2471C  __crtInitCritSecAndSpinCount  size=27 =====

/* Library Function - Single Match
    __crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2008 Release */

BOOL __crtInitCritSecAndSpinCount(LPCRITICAL_SECTION param_1,DWORD param_2)

{
  BOOL BVar1;
  
  BVar1 = InitializeCriticalSectionAndSpinCount(param_1,param_2);
  return BVar1;
}



// ===== sub_24754  _set_osfhnd  size=175 =====

/* Library Function - Single Match
    _set_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl _set_osfhnd(int param_1,intptr_t param_2)

{
  ulong *puVar1;
  DWORD nStdHandle;
  longlong lVar2;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_180092ec8)) {
    lVar2 = (ulonglong)(param_1 & 0x1f) * 0x58;
    if (*(longlong *)(lVar2 + (&DAT_180092ee0)[(longlong)param_1 >> 5]) == -1) {
      if (DAT_180037900 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1800247cb;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)param_2);
      }
LAB_1800247cb:
      *(intptr_t *)(lVar2 + (&DAT_180092ee0)[(longlong)param_1 >> 5]) = param_2;
      return 0;
    }
  }
  puVar1 = __doserrno();
  *puVar1 = 9;
  puVar1 = __doserrno();
  *puVar1 = 0;
  return -1;
}



// ===== sub_24804  _free_osfhnd  size=172 =====

/* Library Function - Single Match
    _free_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl _free_osfhnd(int param_1)

{
  ulong *puVar1;
  DWORD nStdHandle;
  longlong lVar2;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_180092ec8)) {
    lVar2 = (ulonglong)(param_1 & 0x1f) * 0x58;
    if (((*(byte *)((&DAT_180092ee0)[(longlong)param_1 >> 5] + 8 + lVar2) & 1) != 0) &&
       (*(longlong *)((&DAT_180092ee0)[(longlong)param_1 >> 5] + lVar2) != -1)) {
      if (DAT_180037900 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_18002487c;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_18002487c:
      *(undefined8 *)(lVar2 + (&DAT_180092ee0)[(longlong)param_1 >> 5]) = 0xffffffffffffffff;
      return 0;
    }
  }
  puVar1 = __doserrno();
  *puVar1 = 9;
  puVar1 = __doserrno();
  *puVar1 = 0;
  return -1;
}



// ===== sub_248B0  _get_osfhandle  size=132 =====

/* Library Function - Single Match
    _get_osfhandle
   
   Library: Visual Studio 2008 Release */

intptr_t __cdecl _get_osfhandle(int _FileHandle)

{
  ulong *puVar1;
  longlong lVar2;
  
  if (_FileHandle == -2) {
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_180092ec8)) {
      lVar2 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
      if ((*(byte *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + 8 + lVar2) & 1) != 0) {
        return *(intptr_t *)((&DAT_180092ee0)[(longlong)_FileHandle >> 5] + lVar2);
      }
    }
    puVar1 = __doserrno();
    *puVar1 = 0;
    puVar1 = __doserrno();
    *puVar1 = 9;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return -1;
}



// ===== sub_24934  __lock_fhandle  size=166 =====

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 2008 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  longlong lVar2;
  BOOL BVar3;
  longlong lVar4;
  uint uVar5;
  
  lVar4 = (ulonglong)(_Filehandle & 0x1f) * 0x58;
  lVar2 = (&DAT_180092ee0)[(longlong)_Filehandle >> 5];
  uVar5 = 1;
  if (*(int *)(lVar4 + 0xc + lVar2) == 0) {
    _lock(10);
    if (*(int *)(lVar4 + 0xc + lVar2) == 0) {
      BVar3 = __crtInitCritSecAndSpinCount((LPCRITICAL_SECTION)(lVar4 + 0x10 + lVar2),4000);
      uVar5 = -(uint)(BVar3 != 0) & 1;
      piVar1 = (int *)(lVar4 + 0xc + lVar2);
      *piVar1 = *piVar1 + 1;
    }
    FUN_180021c18(10);
  }
  if (uVar5 != 0) {
    EnterCriticalSection
              ((LPCRITICAL_SECTION)((&DAT_180092ee0)[(longlong)_Filehandle >> 5] + 0x10 + lVar4));
  }
  return uVar5;
}



// ===== sub_249DC  _unlock_fhandle  size=40 =====

/* Library Function - Single Match
    _unlock_fhandle
   
   Library: Visual Studio 2008 Release */

void __cdecl _unlock_fhandle(int _Filehandle)

{
                    /* WARNING: Could not recover jumptable at 0x0001800249fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_180092ee0)[(longlong)_Filehandle >> 5] + 0x10 +
             (ulonglong)(_Filehandle & 0x1f) * 0x58));
  return;
}



// ===== sub_24A04  _alloc_osfhnd  size=540 =====

/* Library Function - Single Match
    _alloc_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl _alloc_osfhnd(void)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  undefined8 *puVar4;
  int _Filehandle;
  
  _Filehandle = -1;
  bVar1 = false;
  iVar2 = _mtinitlocknum(0xb);
  if (iVar2 == 0) {
    _Filehandle = -1;
  }
  else {
    _lock(0xb);
    for (iVar2 = 0; iVar2 < 0x40; iVar2 = iVar2 + 1) {
      puVar4 = (undefined8 *)(&DAT_180092ee0)[iVar2];
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = _calloc_crt(0x20,0x58);
        if (puVar4 != (undefined8 *)0x0) {
          (&DAT_180092ee0)[iVar2] = puVar4;
          DAT_180092ec8 = DAT_180092ec8 + 0x20;
          for (; puVar4 < (undefined8 *)((&DAT_180092ee0)[iVar2] + 0xb00); puVar4 = puVar4 + 0xb) {
            *(undefined1 *)(puVar4 + 1) = 0;
            *puVar4 = 0xffffffffffffffff;
            *(undefined1 *)((longlong)puVar4 + 9) = 10;
            *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
          }
          _Filehandle = iVar2 << 5;
          *(undefined1 *)((&DAT_180092ee0)[(longlong)_Filehandle >> 5] + 8) = 1;
          iVar2 = __lock_fhandle(_Filehandle);
          if (iVar2 == 0) {
            _Filehandle = -1;
          }
        }
        break;
      }
      for (; puVar4 < (undefined8 *)((&DAT_180092ee0)[iVar2] + 0xb00); puVar4 = puVar4 + 0xb) {
        if ((*(byte *)(puVar4 + 1) & 1) == 0) {
          if (*(int *)((longlong)puVar4 + 0xc) == 0) {
            _lock(10);
            if (*(int *)((longlong)puVar4 + 0xc) == 0) {
              BVar3 = __crtInitCritSecAndSpinCount((LPCRITICAL_SECTION)(puVar4 + 2),4000);
              if (BVar3 == 0) {
                bVar1 = true;
              }
              else {
                *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 1;
              }
            }
            FUN_180021c18(10);
          }
          if ((bVar1) ||
             (EnterCriticalSection((LPCRITICAL_SECTION)(puVar4 + 2)),
             (*(byte *)(puVar4 + 1) & 1) == 0)) {
            if (!bVar1) {
              *(undefined1 *)(puVar4 + 1) = 1;
              *puVar4 = 0xffffffffffffffff;
              _Filehandle = (int)(((longlong)puVar4 - (&DAT_180092ee0)[iVar2]) / 0x58) +
                            iVar2 * 0x20;
              break;
            }
          }
          else {
            LeaveCriticalSection((LPCRITICAL_SECTION)(puVar4 + 2));
          }
        }
      }
      if (_Filehandle != -1) break;
    }
    FUN_180021c18(0xb);
  }
  return _Filehandle;
}



// ===== sub_24C20  write_char  size=55 =====

/* Library Function - Single Match
    write_char
   
   Library: Visual Studio 2008 Release */

void write_char(wchar_t param_1,FILE *param_2,int *param_3)

{
  wint_t wVar1;
  
  if (((param_2->_flag & 0x40) == 0) || (param_2->_base != (char *)0x0)) {
    wVar1 = _fputwc_nolock(param_1,param_2);
    if (wVar1 == 0xffff) {
      *param_3 = -1;
    }
    else {
      *param_3 = *param_3 + 1;
    }
  }
  else {
    *param_3 = *param_3 + 1;
  }
  return;
}



// ===== sub_24C58  write_multi_char  size=81 =====

/* Library Function - Single Match
    write_multi_char
   
   Library: Visual Studio 2008 Release */

void write_multi_char(wchar_t param_1,int param_2,FILE *param_3,int *param_4)

{
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      write_char(param_1,param_3,param_4);
      if (*param_4 == -1) {
        return;
      }
    } while (0 < param_2);
  }
  return;
}



// ===== sub_24CAC  write_string  size=131 =====

/* Library Function - Single Match
    write_string
   
   Library: Visual Studio 2008 Release */

void write_string(wchar_t *param_1,int param_2,FILE *param_3,int *param_4)

{
  ulong *puVar1;
  
  if (((param_3->_flag & 0x40) == 0) || (param_3->_base != (char *)0x0)) {
    while (0 < param_2) {
      param_2 = param_2 + -1;
      write_char(*param_1,param_3,param_4);
      param_1 = param_1 + 1;
      if (*param_4 == -1) {
        puVar1 = __doserrno();
        if (*puVar1 != 0x2a) {
          return;
        }
        write_char(L'?',param_3,param_4);
      }
    }
  }
  else {
    *param_4 = *param_4 + param_2;
  }
  return;
}



// ===== sub_24D30  _woutput_l  size=2829 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _woutput_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _woutput_l(FILE *_File,wchar_t *_Format,_locale_t _Locale,va_list _ArgList)

{
  short *psVar1;
  int *piVar2;
  undefined *puVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong *puVar8;
  code *pcVar9;
  size_t sVar10;
  wchar_t *pwVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  wchar_t *pwVar15;
  FILE *pFVar16;
  ulonglong uVar17;
  size_t sVar18;
  wchar_t wVar19;
  int iVar20;
  undefined1 auStackY_4f8 [32];
  int local_4b8;
  int local_4b4;
  uint local_4b0;
  uint local_4ac;
  uint local_4a8;
  char local_4a4 [4];
  wchar_t local_4a0 [2];
  wchar_t local_49c;
  short local_49a;
  int local_498;
  int local_494;
  FILE *local_490;
  undefined4 local_488;
  undefined4 local_484;
  localeinfo_struct local_480;
  longlong local_470;
  char local_468;
  wchar_t *local_460;
  wchar_t *local_458;
  wchar_t *local_450;
  wchar_t local_448 [255];
  undefined2 local_249;
  ulonglong local_48;
  
  local_48 = DAT_1800340e8 ^ (ulonglong)auStackY_4f8;
  local_484 = 0;
  uVar13 = 0;
  local_4a8 = 0;
  uVar14 = 0;
  local_4b0 = 0;
  local_4ac = 0;
  local_498 = 0;
  local_4b4 = 0;
  local_490 = _File;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_480,_Locale);
  if ((_File == (FILE *)0x0) || (_Format == (wchar_t *)0x0)) {
LAB_180024d9b:
    puVar8 = __doserrno();
    *puVar8 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    if (local_468 != '\0') {
      *(uint *)(local_470 + 200) = *(uint *)(local_470 + 200) & 0xfffffffd;
    }
    iVar7 = -1;
  }
  else {
    wVar19 = *_Format;
    iVar7 = 0;
    local_4b8 = 0;
    sVar10 = 0;
    local_494 = 0;
    local_460 = (wchar_t *)0x0;
    if (wVar19 != L'\0') {
      pwVar11 = local_450;
      do {
        puVar3 = PTR_DAT_1800340f8;
        sVar18 = 0;
        iVar5 = 0;
        pwVar15 = _Format + 1;
        if (iVar7 < 0) break;
        if ((ushort)(wVar19 + L'￠') < 0x59) {
          uVar6 = (int)*(char *)((longlong)L"(null)" + (ulonglong)(ushort)wVar19) & 0xf;
        }
        else {
          uVar6 = 0;
        }
        local_494 = (int)(char)(&DAT_18002b6a0)[(longlong)local_494 + (longlong)(int)uVar6 * 8] >> 4
        ;
        local_458 = pwVar15;
        if (local_494 == 0) {
LAB_1800256a0:
          local_4b4 = 1;
          write_char(wVar19,local_490,&local_4b8);
          iVar7 = local_4b8;
LAB_1800257d4:
        }
        else if (local_494 == 1) {
          uVar14 = 0xffffffff;
          local_488 = 0;
          local_498 = 0;
          local_4a8 = 0;
          local_4ac = 0;
          local_4b0 = 0xffffffff;
          local_4b4 = 0;
          uVar13 = sVar18;
        }
        else {
          uVar6 = (uint)uVar13;
          if (local_494 == 2) {
            if (wVar19 == L' ') {
              uVar13 = (ulonglong)(uVar6 | 2);
            }
            else if (wVar19 == L'#') {
              uVar13 = (ulonglong)(uVar6 | 0x80);
            }
            else if (wVar19 == L'+') {
              uVar13 = (ulonglong)(uVar6 | 1);
            }
            else if (wVar19 == L'-') {
              uVar13 = (ulonglong)(uVar6 | 4);
            }
            else if (wVar19 == L'0') {
              uVar13 = (ulonglong)(uVar6 | 8);
            }
          }
          else if (local_494 == 3) {
            if (wVar19 == L'*') {
              local_4a8 = *(uint *)_ArgList;
              _ArgList = (va_list)((longlong)_ArgList + 8);
              if ((int)local_4a8 < 0) {
                local_4a8 = -local_4a8;
                uVar13 = (ulonglong)(uVar6 | 4);
              }
            }
            else {
              local_4a8 = ((ushort)wVar19 - 0x30) + local_4a8 * 10;
            }
          }
          else if (local_494 == 4) {
            local_4b0 = 0;
            uVar14 = 0;
          }
          else if (local_494 == 5) {
            if (wVar19 == L'*') {
              local_4b0 = *(uint *)_ArgList;
              _ArgList = (va_list)((longlong)_ArgList + 8);
              uVar14 = local_4b0;
              if ((int)local_4b0 < 0) {
                local_4b0 = 0xffffffff;
                uVar14 = 0xffffffff;
              }
            }
            else {
              local_4b0 = ((ushort)wVar19 - 0x30) + uVar14 * 10;
              uVar14 = local_4b0;
            }
          }
          else if (local_494 == 6) {
            if (wVar19 == L'I') {
              uVar13 = (ulonglong)(uVar6 | 0x8000);
              if ((*pwVar15 == L'6') && (_Format[2] == L'4')) {
                pwVar15 = _Format + 3;
                uVar13 = (ulonglong)(uVar6 | 0x8000);
              }
              else if ((*pwVar15 == L'3') && (_Format[2] == L'2')) {
                pwVar15 = _Format + 3;
                uVar13 = (ulonglong)(uVar6 & 0xffff7fff);
              }
              else if (*pwVar15 != L'd') {
                if (*pwVar15 != L'i') {
                  if (*pwVar15 != L'o') {
                    if (*pwVar15 != L'u') {
                      if (*pwVar15 != L'x') {
                        if (*pwVar15 != L'X') {
                          local_494 = 0;
                          goto LAB_1800256a0;
                        }
                      }
                    }
                  }
                }
              }
            }
            else if (wVar19 == L'h') {
              uVar13 = (ulonglong)(uVar6 | 0x20);
            }
            else if (wVar19 == L'l') {
              if (*pwVar15 == L'l') {
                pwVar15 = _Format + 2;
                uVar13 = (ulonglong)(uVar6 | 0x1000);
              }
              else {
                uVar13 = (ulonglong)(uVar6 | 0x10);
              }
            }
            else if (wVar19 == L'w') {
              uVar13 = (ulonglong)(uVar6 | 0x800);
            }
          }
          else if (local_494 == 7) {
            if ((ushort)wVar19 < 0x65) {
              if (wVar19 == L'd') {
LAB_1800251da:
                uVar13 = (ulonglong)(uVar6 | 0x40);
LAB_1800251dd:
                iVar7 = 10;
                goto LAB_1800251e3;
              }
              if (wVar19 == L'A') {
LAB_1800250ad:
                wVar19 = wVar19 + L' ';
                local_488 = 1;
                goto LAB_1800252ff;
              }
              if (wVar19 == L'C') {
                if ((uVar13 & 0x830) == 0) {
                  uVar13 = (ulonglong)(uVar6 | 0x20);
                }
LAB_18002503d:
                local_4a0[0] = *(wchar_t *)_ArgList;
                _ArgList = (va_list)((longlong)_ArgList + 8);
                iVar5 = 1;
                local_4b4 = 1;
                if ((uVar13 & 0x20) == 0) {
                  local_448[0] = local_4a0[0];
                }
                else {
                  local_4a4[0] = (char)local_4a0[0];
                  local_4a4[1] = 0;
                  iVar20 = _mbtowc_l(local_448,local_4a4,
                                     (longlong)*(int *)((longlong)&(local_480.locinfo)->pctype + 4),
                                     &local_480);
                  if (iVar20 < 0) {
                    local_498 = 1;
                  }
                }
                pwVar11 = local_448;
                sVar10 = 1;
              }
              else {
                if ((wVar19 == L'E') || (wVar19 == L'G')) goto LAB_1800250ad;
                if (wVar19 == L'S') {
                  if ((uVar13 & 0x830) == 0) {
                    uVar13 = (ulonglong)(uVar6 | 0x20);
                  }
LAB_180024f95:
                  pwVar11 = *(wchar_t **)_ArgList;
                  uVar6 = uVar14;
                  if (uVar14 == 0xffffffff) {
                    uVar6 = 0x7fffffff;
                  }
                  _ArgList = (va_list)((longlong)_ArgList + 8);
                  if ((uVar13 & 0x20) != 0) {
                    if (pwVar11 == (wchar_t *)0x0) {
                      pwVar11 = (wchar_t *)PTR_DAT_1800340f8;
                    }
                    pwVar15 = pwVar11;
                    sVar10 = sVar18;
                    if (0 < (int)uVar6) {
                      do {
                        sVar10 = sVar18;
                        if ((byte)*pwVar15 == 0) break;
                        iVar7 = _isleadbyte_l((uint)(byte)*pwVar15,&local_480);
                        if (iVar7 != 0) {
                          pwVar15 = (wchar_t *)((longlong)pwVar15 + 1);
                        }
                        uVar12 = (int)sVar18 + 1;
                        sVar18 = (size_t)uVar12;
                        pwVar15 = (wchar_t *)((longlong)pwVar15 + 1);
                        sVar10 = sVar18;
                      } while ((int)uVar12 < (int)uVar6);
                    }
                    iVar7 = local_4b8;
                    goto LAB_180024ff6;
                  }
                  iVar5 = 1;
                  if (pwVar11 == (wchar_t *)0x0) {
                    pwVar11 = (wchar_t *)PTR_u__null__180034100;
                  }
                  local_4b4 = 1;
                  for (pwVar15 = pwVar11; (uVar6 != 0 && (uVar6 = uVar6 - 1, *pwVar15 != L'\0'));
                      pwVar15 = pwVar15 + 1) {
                  }
                  sVar10 = (longlong)pwVar15 - (longlong)pwVar11 >> 1 & 0xffffffff;
                  goto LAB_180024ffb;
                }
                if (wVar19 == L'X') goto LAB_18002516b;
                if (wVar19 == L'Z') {
                  psVar1 = *(short **)_ArgList;
                  _ArgList = (va_list)((longlong)_ArgList + 8);
                  if ((psVar1 != (short *)0x0) &&
                     (pwVar11 = *(wchar_t **)(psVar1 + 4), pwVar11 != (wchar_t *)0x0)) {
                    if ((uVar6 >> 0xb & 1) == 0) {
                      sVar10 = (size_t)(uint)(int)*psVar1;
                      local_4b4 = 0;
                    }
                    else {
                      iVar5 = 1;
                      local_4b4 = 1;
                      sVar10 = (size_t)(uint)((int)*psVar1 / 2);
                    }
                    goto LAB_180025000;
                  }
                  sVar10 = strlen(PTR_DAT_1800340f8);
                  pwVar11 = (wchar_t *)puVar3;
                }
                else {
                  if (wVar19 == L'a') goto LAB_1800252ff;
                  if (wVar19 == L'c') goto LAB_18002503d;
                }
LAB_180024ff6:
                iVar5 = local_4b4;
              }
LAB_180024ffb:
LAB_180025000:
              pFVar16 = local_490;
              if (local_498 == 0) {
                if ((uVar13 & 0x40) != 0) {
                  if (((uint)uVar13 >> 8 & 1) == 0) {
                    if ((uVar13 & 1) == 0) {
                      if ((uVar13 & 2) != 0) {
                        local_49c = L' ';
                        local_4ac = 1;
                      }
                      goto LAB_180025468;
                    }
                    local_49c = L'+';
                  }
                  else {
                    local_49c = L'-';
                  }
                  local_4ac = 1;
                }
LAB_180025468:
                uVar14 = local_4ac;
                iVar7 = (int)sVar10;
                iVar20 = (local_4a8 - iVar7) - local_4ac;
                if ((uVar13 & 0xc) == 0) {
                  write_multi_char(L' ',iVar20,local_490,&local_4b8);
                }
                write_string(&local_49c,uVar14,pFVar16,&local_4b8);
                pFVar16 = local_490;
                if (((uVar13 & 8) != 0) && ((uVar13 & 4) == 0)) {
                  write_multi_char(L'0',iVar20,local_490,&local_4b8);
                }
                if ((iVar5 == 0) && (0 < iVar7)) {
                  uVar17 = sVar10 & 0xffffffff;
                  pwVar15 = pwVar11;
                  do {
                    uVar14 = (int)uVar17 - 1;
                    uVar17 = (ulonglong)uVar14;
                    iVar7 = _mbtowc_l(local_4a0,(char *)pwVar15,
                                      (longlong)*(int *)((longlong)&(local_480.locinfo)->pctype + 4)
                                      ,&local_480);
                    if (iVar7 < 1) {
                      local_4b8 = -1;
                      pFVar16 = local_490;
                      goto LAB_180025555;
                    }
                    write_char(local_4a0[0],local_490,&local_4b8);
                    pwVar15 = (wchar_t *)((longlong)pwVar15 + (longlong)iVar7);
                  } while (0 < (int)uVar14);
                  pFVar16 = local_490;
                }
                else {
                  write_string(pwVar11,iVar7,pFVar16,&local_4b8);
                }
LAB_180025555:
                iVar7 = local_4b8;
                uVar14 = local_4b0;
                if ((-1 < local_4b8) && ((uVar13 & 4) != 0)) {
                  write_multi_char(L' ',iVar20,pFVar16,&local_4b8);
                  iVar7 = local_4b8;
                  uVar14 = local_4b0;
                }
              }
            }
            else {
              if ((ushort)wVar19 < 0x65) goto LAB_180024ff6;
              if ((ushort)wVar19 < 0x68) {
LAB_1800252ff:
                uVar12 = uVar6 | 0x40;
                iVar5 = 0x200;
                pwVar11 = local_448;
                iVar7 = iVar5;
                if ((int)uVar14 < 0) {
                  uVar14 = 6;
LAB_180025368:
                  pwVar11 = local_448;
                  iVar7 = iVar5;
                  local_4b0 = uVar14;
                }
                else if (uVar14 == 0) {
                  if (wVar19 == L'g') {
                    uVar14 = 1;
                    goto LAB_180025368;
                  }
                }
                else {
                  if (0x200 < (int)uVar14) {
                    uVar14 = 0x200;
                  }
                  local_4b0 = uVar14;
                  if (0xa3 < (int)uVar14) {
                    iVar7 = uVar14 + 0x15d;
                    pwVar11 = _malloc_crt((longlong)iVar7);
                    local_460 = pwVar11;
                    if (pwVar11 == (wchar_t *)0x0) {
                      uVar14 = 0xa3;
                      goto LAB_180025368;
                    }
                  }
                }
                local_450 = *(wchar_t **)_ArgList;
                _ArgList = (va_list)((longlong)_ArgList + 8);
                pcVar9 = DecodePointer(PTR_LAB_1800352a0);
                (*pcVar9)(&local_450,pwVar11,(longlong)iVar7,(int)(char)wVar19);
                if (((uVar13 & 0x80) != 0) && (uVar14 == 0)) {
                  pcVar9 = DecodePointer(PTR_LAB_1800352b8);
                  (*pcVar9)(pwVar11,&local_480);
                }
                if ((wVar19 == L'g') && ((uVar13 & 0x80) == 0)) {
                  pcVar9 = DecodePointer(PTR_LAB_1800352b0);
                  (*pcVar9)(pwVar11,&local_480);
                }
                if ((char)*pwVar11 == '-') {
                  uVar12 = uVar6 | 0x140;
                  pwVar11 = (wchar_t *)((longlong)pwVar11 + 1);
                }
                uVar13 = (ulonglong)uVar12;
                sVar10 = strlen((char *)pwVar11);
                sVar10 = sVar10 & 0xffffffff;
                iVar7 = local_4b8;
                iVar5 = local_4b4;
                goto LAB_180025000;
              }
              if (wVar19 == L'i') goto LAB_1800251da;
              if (wVar19 != L'n') {
                if (wVar19 == L'o') {
                  iVar7 = 8;
                  if ((char)uVar13 < '\0') {
                    uVar13 = (ulonglong)(uVar6 | 0x200);
                  }
LAB_1800251e3:
                  iVar5 = iVar7;
                }
                else {
                  if (wVar19 == L'p') {
                    uVar14 = 0x10;
                    uVar13 = (ulonglong)(uVar6 | 0x8000);
LAB_18002516b:
                    local_484 = 7;
                  }
                  else {
                    if (wVar19 == L's') goto LAB_180024f95;
                    if (wVar19 == L'u') goto LAB_1800251dd;
                    if (wVar19 != L'x') goto LAB_180024ff6;
                    local_484 = 0x27;
                  }
                  iVar5 = 0x10;
                  iVar7 = 0x10;
                  if (-1 < (char)uVar13) goto LAB_1800251e3;
                  local_49a = (short)local_484 + 0x51;
                  local_49c = L'0';
                  local_4ac = 2;
                }
                uVar6 = (uint)uVar13;
                if ((uVar6 >> 0xf == 0) && ((uVar6 >> 0xc & 1) == 0)) {
                  if ((uVar13 & 0x20) == 0) {
                    if ((uVar13 & 0x40) == 0) {
                      uVar17 = (ulonglong)*(uint *)_ArgList;
                    }
                    else {
                      uVar17 = (ulonglong)(int)*(uint *)_ArgList;
                    }
                  }
                  else if ((uVar13 & 0x40) == 0) {
                    uVar17 = (ulonglong)(ushort)*(wchar_t *)_ArgList;
                  }
                  else {
                    uVar17 = (ulonglong)*(wchar_t *)_ArgList;
                  }
                }
                else {
                  uVar17 = *(ulonglong *)_ArgList;
                }
                _ArgList = (va_list)((longlong)_ArgList + 8);
                if (((uVar13 & 0x40) != 0) && ((longlong)uVar17 < 0)) {
                  uVar17 = -uVar17;
                  uVar13 = (ulonglong)(uVar6 | 0x100);
                }
                uVar6 = (uint)uVar13;
                if ((uVar6 >> 0xf == 0) && ((uVar6 >> 0xc & 1) == 0)) {
                  uVar17 = uVar17 & 0xffffffff;
                }
                if ((int)uVar14 < 0) {
                  uVar14 = 1;
                }
                else {
                  uVar13 = (ulonglong)(uVar6 & 0xfffffff7);
                  if (0x200 < (int)uVar14) {
                    uVar14 = 0x200;
                  }
                }
                pwVar15 = &local_249;
                local_4ac = -(uint)(uVar17 != 0) & local_4ac;
                uVar6 = uVar14;
                for (; (uVar14 = uVar6 - 1, 0 < (int)uVar6 || (uVar17 != 0));
                    uVar17 = uVar17 / (ulonglong)(longlong)iVar5) {
                  uVar6 = (int)(uVar17 % (ulonglong)(longlong)iVar5) + 0x30;
                  bVar4 = (byte)uVar6;
                  if (0x39 < uVar6) {
                    bVar4 = bVar4 + (char)local_484;
                  }
                  *(byte *)pwVar15 = bVar4;
                  pwVar15 = (wchar_t *)((longlong)pwVar15 + -1);
                  uVar6 = uVar14;
                }
                uVar6 = (int)&local_249 - (int)pwVar15;
                pwVar11 = (wchar_t *)((longlong)pwVar15 + 1);
                sVar10 = (size_t)uVar6;
                iVar7 = local_4b8;
                local_4b0 = uVar14;
                if ((((uint)uVar13 >> 9 & 1) != 0) && ((uVar6 == 0 || (*(byte *)pwVar11 != 0x30))))
                {
                  sVar10 = (size_t)(uVar6 + 1);
                  *(byte *)pwVar15 = 0x30;
                  pwVar11 = pwVar15;
                }
                goto LAB_180024ff6;
              }
              piVar2 = *(int **)_ArgList;
              _ArgList = (va_list)((longlong)_ArgList + 8);
              iVar5 = _get_printf_count_output();
              if (iVar5 == 0) goto LAB_180024d9b;
              if ((uVar13 & 0x20) == 0) {
                *piVar2 = iVar7;
              }
              else {
                *(short *)piVar2 = (short)iVar7;
              }
              local_498 = 1;
            }
            if (local_460 == (wchar_t *)0x0) {
              pwVar15 = local_458;
            }
            else {
              free(local_460);
              local_460 = (wchar_t *)0x0;
              pwVar15 = local_458;
            }
            goto LAB_1800257d4;
          }
        }
        wVar19 = *pwVar15;
        _Format = pwVar15;
      } while (wVar19 != L'\0');
    }
    if (local_468 != '\0') {
      *(uint *)(local_470 + 200) = *(uint *)(local_470 + 200) & 0xfffffffd;
    }
  }
  return iVar7;
}



// ===== sub_25840  FUN_180025840  size=35 =====

void FUN_180025840(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd();
  if (p_Var1->_terminate != (code *)0x0) {
    (*p_Var1->_terminate)();
  }
  FUN_18001f064();
  return;
}



// ===== sub_25864  FUN_180025864  size=30 =====

void FUN_180025864(void)

{
  code *pcVar1;
  
  pcVar1 = DecodePointer(DAT_180038630);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
                    /* WARNING: Subroutine does not return */
  FUN_180025840();
}



// ===== sub_25888  _initp_eh_hooks  size=28 =====

/* Library Function - Single Match
    _initp_eh_hooks
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void _initp_eh_hooks(void)

{
  DAT_180038630 = EncodePointer(FUN_180025840);
  return;
}



// ===== sub_258A4  FUN_1800258a4  size=8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800258a4(undefined8 param_1)

{
  _DAT_180038638 = param_1;
  return;
}



// ===== sub_258AC  _calloc_impl  size=175 =====

/* Library Function - Single Match
    _calloc_impl
   
   Library: Visual Studio 2008 Release */

LPVOID _calloc_impl(ulonglong param_1,ulonglong param_2,undefined4 *param_3)

{
  int iVar1;
  ulong *puVar2;
  LPVOID pvVar3;
  ulonglong dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffffffffffe0 / param_1)) {
    dwBytes = param_2 * param_1;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      if ((dwBytes < 0xffffffffffffffe1) &&
         (pvVar3 = HeapAlloc(DAT_1800385d0,8,dwBytes), pvVar3 != (LPVOID)0x0)) {
        return pvVar3;
      }
      if (DAT_1800386d8 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return (LPVOID)0x0;
        }
        *param_3 = 0xc;
        return (LPVOID)0x0;
      }
      iVar1 = _callnewh(dwBytes);
    } while (iVar1 != 0);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xc;
    }
  }
  else {
    puVar2 = __doserrno();
    *puVar2 = 0xc;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return (LPVOID)0x0;
}



// ===== sub_2595C  realloc  size=211 =====

/* Library Function - Single Match
    realloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl realloc(void *_Memory,size_t _NewSize)

{
  int iVar1;
  DWORD DVar2;
  ulong uVar3;
  void *pvVar4;
  LPVOID pvVar5;
  ulong *puVar6;
  
  if (_Memory == (void *)0x0) {
    pvVar4 = malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      free(_Memory);
    }
    else {
      do {
        if (0xffffffffffffffe0 < _NewSize) {
          _callnewh(_NewSize);
          puVar6 = __doserrno();
          *puVar6 = 0xc;
          goto LAB_1800259e8;
        }
        if (_NewSize == 0) {
          _NewSize = 1;
        }
        pvVar5 = HeapReAlloc(DAT_1800385d0,0,_Memory,_NewSize);
        if (pvVar5 != (LPVOID)0x0) {
          return pvVar5;
        }
        if (DAT_1800386d8 == 0) {
          puVar6 = __doserrno();
          DVar2 = GetLastError();
          uVar3 = _get_errno_from_oserr(DVar2);
          *puVar6 = uVar3;
          return (void *)0x0;
        }
        iVar1 = _callnewh(_NewSize);
      } while (iVar1 != 0);
      puVar6 = __doserrno();
      DVar2 = GetLastError();
      uVar3 = _get_errno_from_oserr(DVar2);
      *puVar6 = uVar3;
    }
LAB_1800259e8:
    pvVar4 = (void *)0x0;
  }
  return pvVar4;
}



// ===== sub_25A30  strcpy_s  size=113 =====

/* Library Function - Single Match
    strcpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  ulong *puVar2;
  ulong uVar3;
  char *pcVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      pcVar4 = _Dst;
      do {
        cVar1 = *_Src;
        _Src = _Src + 1;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
        if (cVar1 == '\0') break;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        return 0;
      }
      *_Dst = '\0';
      puVar2 = __doserrno();
      uVar3 = 0x22;
      goto LAB_180025a52;
    }
    *_Dst = '\0';
  }
  puVar2 = __doserrno();
  uVar3 = 0x16;
LAB_180025a52:
  *puVar2 = uVar3;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return uVar3;
}



// ===== sub_25AA4  _isctype_l  size=265 =====

/* Library Function - Single Match
    _isctype_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  BOOL BVar2;
  wchar_t local_res8 [4];
  CHAR local_res20;
  CHAR local_res21;
  undefined1 local_res22;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Locale);
  if (_C + 1U < 0x101) {
    local_res8[0] = (local_28.locinfo)->locale_name[3][_C];
  }
  else {
    iVar1 = _isleadbyte_l(_C >> 8 & 0xff,&local_28);
    if (iVar1 == 0) {
      local_res21 = '\0';
      iVar1 = 1;
      local_res20 = (CHAR)_C;
    }
    else {
      local_res22 = 0;
      iVar1 = 2;
      local_res20 = (CHAR)((uint)_C >> 8);
      local_res21 = (CHAR)_C;
    }
    BVar2 = __crtGetStringTypeA(&local_28,1,&local_res20,iVar1,(LPWORD)local_res8,
                                (local_28.locinfo)->lc_codepage,
                                *(BOOL *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4))
    ;
    if (BVar2 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return (uint)(ushort)local_res8[0] & _Type;
}



// ===== sub_25BB0  __crtMessageBoxA  size=500 =====

/* Library Function - Single Match
    __crtMessageBoxA
   
   Library: Visual Studio 2008 Release */

int __cdecl __crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  PVOID pvVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  code *pcVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 local_res20 [8];
  undefined1 local_38 [8];
  byte local_30;
  
  pvVar2 = (PVOID)FUN_18001fe4c();
  lVar7 = 0;
  if (DAT_1800386b0 == (PVOID)0x0) {
    hModule = LoadLibraryA("USER32.DLL");
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    pFVar3 = GetProcAddress(hModule,"MessageBoxA");
    if (pFVar3 == (FARPROC)0x0) {
      return 0;
    }
    DAT_1800386b0 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_1800386b8 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_1800386c0 = EncodePointer(pFVar3);
    pFVar3 = GetProcAddress(hModule,"GetUserObjectInformationA");
    DAT_1800386d0 = EncodePointer(pFVar3);
    if (DAT_1800386d0 != (PVOID)0x0) {
      pFVar3 = GetProcAddress(hModule,"GetProcessWindowStation");
      DAT_1800386c8 = EncodePointer(pFVar3);
    }
  }
  if ((DAT_1800386c8 != pvVar2) && (DAT_1800386d0 != pvVar2)) {
    pcVar4 = DecodePointer(DAT_1800386c8);
    pcVar5 = DecodePointer(DAT_1800386d0);
    if (((pcVar4 != (code *)0x0) && (pcVar5 != (code *)0x0)) &&
       (((lVar6 = (*pcVar4)(), lVar6 == 0 ||
         (iVar1 = (*pcVar5)(lVar6,1,local_38,0xc,local_res20), iVar1 == 0)) || ((local_30 & 1) == 0)
        ))) {
      _UType = _UType | 0x200000;
      goto LAB_180025d6a;
    }
  }
  if ((((DAT_1800386b8 != pvVar2) && (pcVar4 = DecodePointer(DAT_1800386b8), pcVar4 != (code *)0x0))
      && (lVar7 = (*pcVar4)(), lVar7 != 0)) &&
     ((DAT_1800386c0 != pvVar2 && (pcVar4 = DecodePointer(DAT_1800386c0), pcVar4 != (code *)0x0))))
  {
    lVar7 = (*pcVar4)(lVar7);
  }
LAB_180025d6a:
  pcVar4 = DecodePointer(DAT_1800386b0);
  if (pcVar4 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*pcVar4)(lVar7,_LpText,_LpCaption,_UType);
  return iVar1;
}



// ===== sub_25DA4  strcat_s  size=137 =====

/* Library Function - Single Match
    strcat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl strcat_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  ulong *puVar2;
  char *pcVar3;
  ulong uVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    pcVar3 = _Dst;
    if (_Src == (char *)0x0) {
      *_Dst = '\0';
    }
    else {
      do {
        if (*pcVar3 == '\0') break;
        pcVar3 = pcVar3 + 1;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        do {
          cVar1 = *_Src;
          _Src = _Src + 1;
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
          if (cVar1 == '\0') break;
          _SizeInBytes = _SizeInBytes - 1;
        } while (_SizeInBytes != 0);
        if (_SizeInBytes != 0) {
          return 0;
        }
        *_Dst = '\0';
        puVar2 = __doserrno();
        uVar4 = 0x22;
        goto LAB_180025dc9;
      }
      *_Dst = '\0';
    }
  }
  puVar2 = __doserrno();
  uVar4 = 0x16;
LAB_180025dc9:
  *puVar2 = uVar4;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return uVar4;
}



// ===== sub_25E30  strncpy_s  size=213 =====

/* Library Function - Single Match
    strncpy_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl strncpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src,rsize_t _MaxCount)

{
  char cVar1;
  ulong *puVar2;
  ulong uVar3;
  rsize_t rVar4;
  char *pcVar5;
  
  if (_MaxCount == 0) {
    if (_Dst == (char *)0x0) {
      if (_SizeInBytes == 0) {
        return 0;
      }
    }
    else {
LAB_180025e51:
      if (_SizeInBytes != 0) {
        if (_MaxCount == 0) {
          *_Dst = '\0';
          return 0;
        }
        if (_Src != (char *)0x0) {
          rVar4 = _SizeInBytes;
          pcVar5 = _Dst;
          if (_MaxCount == 0xffffffffffffffff) {
            do {
              cVar1 = *_Src;
              _Src = _Src + 1;
              *pcVar5 = cVar1;
              pcVar5 = pcVar5 + 1;
              if (cVar1 == '\0') break;
              rVar4 = rVar4 - 1;
            } while (rVar4 != 0);
          }
          else {
            do {
              cVar1 = *_Src;
              _Src = _Src + 1;
              *pcVar5 = cVar1;
              pcVar5 = pcVar5 + 1;
              if ((cVar1 == '\0') || (rVar4 = rVar4 - 1, rVar4 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pcVar5 = '\0';
            }
          }
          if (rVar4 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffffffffffff) {
            _Dst[_SizeInBytes - 1] = '\0';
            return 0x50;
          }
          *_Dst = '\0';
          puVar2 = __doserrno();
          uVar3 = 0x22;
          goto LAB_180025e72;
        }
        *_Dst = '\0';
      }
    }
  }
  else if (_Dst != (char *)0x0) goto LAB_180025e51;
  puVar2 = __doserrno();
  uVar3 = 0x16;
LAB_180025e72:
  *puVar2 = uVar3;
  _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return uVar3;
}



// ===== sub_25F08  _putwch_nolock  size=276 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _putwch_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl _putwch_nolock(wchar_t _WCh)

{
  BOOL BVar1;
  DWORD DVar2;
  UINT CodePage;
  undefined1 auStackY_68 [32];
  wchar_t local_28 [2];
  DWORD local_24;
  CHAR local_20 [8];
  ulonglong local_18;
  
  local_18 = DAT_1800340e8 ^ (ulonglong)auStackY_68;
  local_28[0] = _WCh;
  if (DAT_1800352c0 != 0) {
    if (DAT_1800354d8 == (HANDLE)0xfffffffffffffffe) {
      __initconout();
    }
    if (DAT_1800354d8 == (HANDLE)0xffffffffffffffff) {
      return 0xffff;
    }
    BVar1 = WriteConsoleW(DAT_1800354d8,local_28,1,&local_24,(LPVOID)0x0);
    if (BVar1 != 0) {
      DAT_1800352c0 = 1;
      return local_28[0];
    }
    if (DAT_1800352c0 != 2) {
      return 0xffff;
    }
    DVar2 = GetLastError();
    if (DVar2 != 0x78) {
      return 0xffff;
    }
    DAT_1800352c0 = 0;
  }
  CodePage = GetConsoleOutputCP();
  DVar2 = WideCharToMultiByte(CodePage,0,local_28,1,local_20,5,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((DAT_1800354d8 == (HANDLE)0xffffffffffffffff) ||
     (BVar1 = WriteConsoleA(DAT_1800354d8,local_20,DVar2,&local_24,(LPVOID)0x0), BVar1 == 0)) {
    return 0xffff;
  }
  return local_28[0];
}



// ===== sub_2601C  _mbtowc_l  size=369 =====

/* Library Function - Single Match
    _mbtowc_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  int iVar1;
  ulong *puVar2;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh != '\0') {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Locale);
      if (*(int *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4) == 0) {
        if (_DstCh != (wchar_t *)0x0) {
          *_DstCh = (ushort)(byte)*_SrcCh;
        }
LAB_18002608c:
        if (local_10 != '\0') {
          *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
        }
        return 1;
      }
      iVar1 = _isleadbyte_l((uint)(byte)*_SrcCh,&local_28);
      if (iVar1 == 0) {
        iVar1 = MultiByteToWideChar((local_28.locinfo)->lc_codepage,9,_SrcCh,1,_DstCh,
                                    (uint)(_DstCh != (wchar_t *)0x0));
        if (iVar1 != 0) goto LAB_18002608c;
      }
      else {
        iVar1 = *(int *)((longlong)&(local_28.locinfo)->pctype + 4);
        if ((((1 < iVar1) && (iVar1 <= (int)_SrcSizeInBytes)) &&
            (iVar1 = MultiByteToWideChar((local_28.locinfo)->lc_codepage,9,_SrcCh,iVar1,_DstCh,
                                         (uint)(_DstCh != (wchar_t *)0x0)), iVar1 != 0)) ||
           (((ulonglong)(longlong)*(int *)((longlong)&(local_28.locinfo)->pctype + 4) <=
             _SrcSizeInBytes && (_SrcCh[1] != '\0')))) {
          iVar1 = *(int *)((longlong)&(local_28.locinfo)->pctype + 4);
          if (local_10 == '\0') {
            return iVar1;
          }
          *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
          return iVar1;
        }
      }
      puVar2 = __doserrno();
      *puVar2 = 0x2a;
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return -1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}



// ===== sub_26190  FUN_180026190  size=8 =====

void FUN_180026190(wchar_t *param_1,char *param_2,size_t param_3)

{
  _mbtowc_l(param_1,param_2,param_3,(_locale_t)0x0);
  return;
}



// ===== sub_261A0  x_ismbbtype_l  size=123 =====

/* Library Function - Single Match
    int __cdecl x_ismbbtype_l(struct localeinfo_struct * __ptr64,unsigned int,int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl x_ismbbtype_l(localeinfo_struct *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,param_1);
  if ((*(byte *)((ulonglong)(param_2 & 0xff) + 0x1d + local_20) & (byte)param_4) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(ushort *)(*(longlong *)(local_28 + 0x140) + (ulonglong)(param_2 & 0xff) * 2) &
              param_3;
    }
    iVar2 = 0;
    if (uVar1 == 0) goto LAB_1800261f8;
  }
  iVar2 = 1;
LAB_1800261f8:
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return iVar2;
}



// ===== sub_2621C  _ismbblead  size=18 =====

/* Library Function - Single Match
    _ismbblead
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype_l((localeinfo_struct *)0x0,_C,0,4);
  return iVar1;
}



// ===== sub_26230  __crtLCMapStringA_stat  size=1341 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct * __ptr64,unsigned long,unsigned
   long,char const * __ptr64,int,char * __ptr64,int,int,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  longlong lVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  DWORD DVar6;
  int iVar7;
  ulong uVar8;
  UINT UVar9;
  char *pcVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  size_t sVar14;
  LPCWSTR lpWideCharStr;
  ulonglong *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  LPCSTR lpSrcStr;
  LPCWSTR lpSrcStr_00;
  uint uVar20;
  bool bVar21;
  undefined1 auStackY_88 [32];
  ulong local_48 [4];
  char *local_38;
  ulonglong local_30;
  
  local_30 = DAT_1800340e8 ^ (ulonglong)local_48;
  lpSrcStr_00 = (LPCWSTR)0x0;
  local_48[0] = param_3;
  local_48[2] = param_2;
  local_38 = param_4;
  if (DAT_1800386dc == 0) {
    iVar5 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar5 == 0) {
      DVar6 = GetLastError();
      if (DVar6 == 0x78) {
        DAT_1800386dc = 2;
      }
    }
    else {
      DAT_1800386dc = 1;
    }
  }
  puVar18 = auStackY_88;
  if (0 < param_5) {
    pcVar10 = local_38;
    iVar5 = param_5;
    do {
      iVar5 = iVar5 + -1;
      if (*pcVar10 == '\0') goto LAB_1800262f8;
      pcVar10 = pcVar10 + 1;
    } while (iVar5 != 0);
    iVar5 = -1;
LAB_1800262f8:
    iVar7 = (param_5 - iVar5) + -1;
    if (iVar7 < param_5) {
      param_5 = param_5 - iVar5;
    }
    else {
      param_5 = iVar7;
    }
  }
  if ((DAT_1800386dc == 2) || (DAT_1800386dc == 0)) {
    lpSrcStr = (LPCSTR)0x0;
    pcVar10 = (char *)0x0;
    if (param_2 == 0) {
      param_2 = *(ulong *)((longlong)&param_1->locinfo->lc_category[0].locale + 4);
      local_48[2] = param_2;
    }
    uVar20 = param_8;
    if (param_8 == 0) {
      uVar20 = param_1->locinfo->lc_codepage;
    }
    uVar13 = __ansicp(param_2);
    pcVar2 = param_6;
    puVar18 = auStackY_88;
    UVar9 = (UINT)uVar13;
    if (UVar9 != 0xffffffff) {
      if (UVar9 == uVar20) {
        uVar8 = LCMapStringA(param_2,local_48[0],local_38,param_5,param_6,param_7);
        puVar18 = auStackY_88;
      }
      else {
        puVar15 = (ulonglong *)0x0;
        lpSrcStr = __convertcp(uVar20,UVar9,local_38,&param_5,(void *)0x0,0);
        puVar18 = auStackY_88;
        if (lpSrcStr == (LPCSTR)0x0) goto LAB_1800265b0;
        local_48[1] = LCMapStringA(param_2,local_48[0],lpSrcStr,param_5,(LPSTR)0x0,0);
        puVar18 = auStackY_88;
        uVar11 = (ulonglong)(int)local_48[1];
        if (local_48[1] != 0) {
          puVar18 = auStackY_88;
          if ((0 < (int)local_48[1]) && (puVar18 = auStackY_88, uVar11 < 0xffffffffffffffe1)) {
            sVar14 = uVar11 + 0x10;
            if (sVar14 < 0x401) {
              uVar11 = uVar11 + 0x1f;
              if (uVar11 <= sVar14) {
                uVar11 = 0xffffffffffffff0;
              }
              lVar1 = -(uVar11 & 0xfffffffffffffff0);
              puVar18 = auStackY_88 + lVar1;
              puVar19 = auStackY_88 + lVar1;
              puVar12 = (undefined4 *)((longlong)local_48 + lVar1);
              if (puVar12 == (undefined4 *)0x0) goto LAB_18002660f;
              *puVar12 = 0xcccc;
            }
            else {
              puVar12 = malloc(sVar14);
              puVar18 = auStackY_88;
              puVar19 = auStackY_88;
              puVar15 = (ulonglong *)0x0;
              if (puVar12 == (undefined4 *)0x0) goto LAB_180026683;
              *puVar12 = 0xdddd;
            }
            puVar15 = (ulonglong *)(puVar12 + 4);
            puVar18 = puVar19;
          }
LAB_180026683:
          if (puVar15 != (ulonglong *)0x0) {
            uVar11 = (ulonglong)(int)local_48[1];
            *(undefined8 *)(puVar18 + -8) = 0x180026699;
            FUN_18001e3f0(puVar15,0,uVar11);
            uVar3 = local_48[2];
            uVar8 = local_48[0];
            *(ulong *)(puVar18 + 0x28) = local_48[1];
            *(ulonglong **)(puVar18 + 0x20) = puVar15;
            *(undefined8 *)(puVar18 + -8) = 0x1800266ba;
            local_48[1] = LCMapStringA(uVar3,uVar8,lpSrcStr,param_5,*(LPSTR *)(puVar18 + 0x20),
                                       *(int *)(puVar18 + 0x28));
            if (local_48[1] == 0) {
              uVar8 = 0;
            }
            else {
              *(int *)(puVar18 + 0x28) = param_7;
              *(char **)(puVar18 + 0x20) = pcVar2;
              *(undefined8 *)(puVar18 + -8) = 0x1800266e5;
              pcVar10 = __convertcp(UVar9,uVar20,(char *)puVar15,(int *)(local_48 + 1),
                                    *(void **)(puVar18 + 0x20),*(undefined4 *)(puVar18 + 0x28));
              uVar8 = local_48[1];
              if (pcVar10 == (char *)0x0) {
                uVar8 = 0;
              }
            }
            if ((int)puVar15[-2] == 0xdddd) {
              *(undefined8 *)(puVar18 + -8) = 0x180026701;
              free(puVar15 + -2);
            }
            goto LAB_180026726;
          }
        }
LAB_18002660f:
        uVar8 = 0;
      }
LAB_180026726:
      if (lpSrcStr != (LPCSTR)0x0) {
        *(undefined8 *)(puVar18 + -8) = 0x180026733;
        free(lpSrcStr);
      }
      if ((pcVar10 != (char *)0x0) && (pcVar2 != pcVar10)) {
        *(undefined8 *)(puVar18 + -8) = 0x180026745;
        free(pcVar10);
      }
      goto LAB_180026747;
    }
  }
  else if (DAT_1800386dc == 1) {
    uVar8 = 0;
    uVar20 = param_8;
    if (param_8 == 0) {
      uVar20 = param_1->locinfo->lc_codepage;
    }
    bVar21 = param_9 != 0;
    param_9 = -param_9;
    iVar5 = MultiByteToWideChar(uVar20,(-(uint)bVar21 & 8) + 1,local_38,param_5,(LPWSTR)0x0,0);
    puVar18 = auStackY_88;
    if (iVar5 != 0) {
      puVar18 = auStackY_88;
      if ((0 < iVar5) &&
         (puVar18 = auStackY_88, 1 < 0xffffffffffffffe0U / (ulonglong)(longlong)iVar5)) {
        lVar1 = (longlong)iVar5 * 2;
        sVar14 = lVar1 + 0x10;
        if (sVar14 < 0x401) {
          uVar11 = lVar1 + 0x1f;
          if (uVar11 <= sVar14) {
            uVar11 = 0xffffffffffffff0;
          }
          lVar1 = -(uVar11 & 0xfffffffffffffff0);
          puVar18 = auStackY_88 + lVar1;
          puVar16 = auStackY_88 + lVar1;
          puVar12 = (undefined4 *)((longlong)local_48 + lVar1);
          if (puVar12 == (undefined4 *)0x0) goto LAB_1800265b0;
          *puVar12 = 0xcccc;
        }
        else {
          puVar12 = malloc(sVar14);
          puVar18 = auStackY_88;
          puVar16 = auStackY_88;
          lpSrcStr_00 = (LPCWSTR)0x0;
          if (puVar12 == (undefined4 *)0x0) goto LAB_1800263e7;
          *puVar12 = 0xdddd;
        }
        lpSrcStr_00 = (LPCWSTR)(puVar12 + 4);
        puVar18 = puVar16;
      }
LAB_1800263e7:
      pcVar10 = local_38;
      if (lpSrcStr_00 != (LPCWSTR)0x0) {
        *(int *)(puVar18 + 0x28) = iVar5;
        *(LPCWSTR *)(puVar18 + 0x20) = lpSrcStr_00;
        *(undefined8 *)(puVar18 + -8) = 0x180026410;
        iVar7 = MultiByteToWideChar(uVar20,1,pcVar10,param_5,*(LPWSTR *)(puVar18 + 0x20),
                                    *(int *)(puVar18 + 0x28));
        uVar3 = local_48[0];
        if (iVar7 != 0) {
          *(undefined4 *)(puVar18 + 0x28) = 0;
          *(undefined8 *)(puVar18 + 0x20) = 0;
          uVar8 = local_48[2];
          *(undefined8 *)(puVar18 + -8) = 0x180026435;
          uVar8 = LCMapStringW(uVar8,uVar3,lpSrcStr_00,iVar5,*(LPWSTR *)(puVar18 + 0x20),
                               *(int *)(puVar18 + 0x28));
          uVar4 = local_48[2];
          uVar3 = local_48[0];
          if (uVar8 != 0) {
            if ((local_48[0] >> 10 & 1) == 0) {
              if (((int)uVar8 < 1) || (0xffffffffffffffe0U / (ulonglong)(longlong)(int)uVar8 < 2)) {
                lpWideCharStr = (LPCWSTR)0x0;
              }
              else {
                lVar1 = (longlong)(int)uVar8 * 2;
                sVar14 = lVar1 + 0x10;
                if (sVar14 < 0x401) {
                  uVar11 = lVar1 + 0x1f;
                  if (uVar11 <= sVar14) {
                    uVar11 = 0xffffffffffffff0;
                  }
                  *(undefined8 *)(puVar18 + -8) = 0x1800264bd;
                  lVar1 = -(uVar11 & 0xfffffffffffffff0);
                  puVar17 = puVar18 + lVar1;
                  puVar12 = (undefined4 *)(puVar18 + lVar1 + 0x40);
                  lpWideCharStr = (LPCWSTR)0x0;
                  puVar18 = puVar18 + lVar1;
                  if (puVar12 != (undefined4 *)0x0) {
                    *puVar12 = 0xcccc;
                    puVar18 = puVar17;
                    goto LAB_1800264e5;
                  }
                }
                else {
                  *(undefined8 *)(puVar18 + -8) = 0x1800264d7;
                  puVar12 = malloc(sVar14);
                  lpWideCharStr = (LPCWSTR)0x0;
                  if (puVar12 != (undefined4 *)0x0) {
                    *puVar12 = 0xdddd;
LAB_1800264e5:
                    lpWideCharStr = (LPCWSTR)(puVar12 + 4);
                  }
                }
              }
              uVar4 = local_48[2];
              uVar3 = local_48[0];
              if (lpWideCharStr != (LPCWSTR)0x0) {
                *(ulong *)(puVar18 + 0x28) = uVar8;
                *(LPCWSTR *)(puVar18 + 0x20) = lpWideCharStr;
                *(undefined8 *)(puVar18 + -8) = 0x180026512;
                iVar5 = LCMapStringW(uVar4,uVar3,lpSrcStr_00,iVar5,*(LPWSTR *)(puVar18 + 0x20),
                                     *(int *)(puVar18 + 0x28));
                if (iVar5 != 0) {
                  *(undefined8 *)(puVar18 + 0x38) = 0;
                  *(undefined8 *)(puVar18 + 0x30) = 0;
                  if (param_7 == 0) {
                    *(undefined4 *)(puVar18 + 0x28) = 0;
                    *(undefined8 *)(puVar18 + 0x20) = 0;
                  }
                  else {
                    *(int *)(puVar18 + 0x28) = param_7;
                    *(char **)(puVar18 + 0x20) = param_6;
                  }
                  *(undefined8 *)(puVar18 + -8) = 0x180026555;
                  uVar8 = WideCharToMultiByte(uVar20,0,lpWideCharStr,uVar8,
                                              *(LPSTR *)(puVar18 + 0x20),*(int *)(puVar18 + 0x28),
                                              *(LPCSTR *)(puVar18 + 0x30),
                                              *(LPBOOL *)(puVar18 + 0x38));
                }
                if (*(int *)(lpWideCharStr + -8) == 0xdddd) {
                  *(undefined8 *)(puVar18 + -8) = 0x180026565;
                  free(lpWideCharStr + -8);
                }
              }
            }
            else if ((param_7 != 0) && ((int)uVar8 <= param_7)) {
              *(int *)(puVar18 + 0x28) = param_7;
              *(char **)(puVar18 + 0x20) = param_6;
              *(undefined8 *)(puVar18 + -8) = 0x180026485;
              LCMapStringW(uVar4,uVar3,lpSrcStr_00,iVar5,*(LPWSTR *)(puVar18 + 0x20),
                           *(int *)(puVar18 + 0x28));
            }
          }
        }
        if (*(int *)(lpSrcStr_00 + -8) == 0xdddd) {
          *(undefined8 *)(puVar18 + -8) = 0x180026573;
          free(lpSrcStr_00 + -8);
        }
        goto LAB_180026747;
      }
    }
  }
LAB_1800265b0:
  uVar8 = 0;
LAB_180026747:
  *(undefined8 *)(puVar18 + -8) = 0x180026753;
  return uVar8;
}



// ===== sub_26770  __crtLCMapStringA  size=150 =====

/* Library Function - Single Match
    __crtLCMapStringA
   
   Library: Visual Studio 2008 Release */

int __cdecl
__crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                 int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Plocinfo);
  iVar1 = __crtLCMapStringA_stat
                    (&local_28,(ulong)_LocaleName,_DwMapFlag,_LpSrcStr,_CchSrc,_LpDestStr,_CchDest,
                     _Code_page,_BError);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return iVar1;
}



// ===== sub_26808  __crtGetStringTypeA_stat  size=618 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    int __cdecl __crtGetStringTypeA_stat(struct localeinfo_struct * __ptr64,unsigned long,char const
   * __ptr64,int,unsigned short * __ptr64,int,int,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl
__crtGetStringTypeA_stat
          (localeinfo_struct *param_1,ulong param_2,char *param_3,int param_4,ushort *param_5,
          int param_6,int param_7,int param_8)

{
  size_t _Size;
  longlong lVar1;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  BOOL BVar5;
  UINT UVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  LPCWSTR lpSrcStr;
  LPCSTR _Memory;
  ulonglong uVar12;
  int local_res20 [2];
  undefined1 auStackY_68 [32];
  WORD local_38 [4];
  ulonglong local_30;
  
  local_30 = DAT_1800340e8 ^ (ulonglong)local_38;
  BVar5 = 0;
  local_res20[0] = param_4;
  if (DAT_1800386e0 == 0) {
    BVar2 = GetStringTypeW(1,L"",1,local_38);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_1800386e0 = 2;
      }
      goto LAB_180026895;
    }
    DAT_1800386e0 = 1;
LAB_1800268b0:
    if (param_6 == 0) {
      param_6 = param_1->locinfo->lc_codepage;
    }
    iVar4 = MultiByteToWideChar(param_6,(-(uint)(param_8 != 0) & 8) + 1,param_3,local_res20[0],
                                (LPWSTR)0x0,0);
    puVar11 = auStackY_68;
    uVar12 = (ulonglong)iVar4;
    if (iVar4 != 0) {
      if ((iVar4 < 1) || (0x7ffffffffffffff0 < uVar12)) {
        lpSrcStr = (LPCWSTR)0x0;
        puVar11 = auStackY_68;
      }
      else {
        _Size = uVar12 * 2 + 0x10;
        if (_Size < 0x401) {
          uVar7 = uVar12 * 2 + 0x1f;
          if (uVar7 <= _Size) {
            uVar7 = 0xffffffffffffff0;
          }
          lVar1 = -(uVar7 & 0xfffffffffffffff0);
          puVar11 = auStackY_68 + lVar1;
          puVar10 = auStackY_68 + lVar1;
          puVar8 = (undefined4 *)((longlong)local_38 + lVar1);
          if (puVar8 == (undefined4 *)0x0) goto LAB_1800269f3;
          *puVar8 = 0xcccc;
        }
        else {
          puVar8 = malloc(_Size);
          puVar10 = auStackY_68;
          lpSrcStr = (LPCWSTR)0x0;
          puVar11 = auStackY_68;
          if (puVar8 == (undefined4 *)0x0) goto LAB_18002695f;
          *puVar8 = 0xdddd;
        }
        lpSrcStr = (LPCWSTR)(puVar8 + 4);
        puVar11 = puVar10;
      }
LAB_18002695f:
      if (lpSrcStr != (LPCWSTR)0x0) {
        *(undefined8 *)(puVar11 + -8) = 0x180026978;
        FUN_18001e3f0((ulonglong *)lpSrcStr,0,uVar12 * 2);
        *(int *)(puVar11 + 0x28) = iVar4;
        *(LPCWSTR *)(puVar11 + 0x20) = lpSrcStr;
        *(undefined8 *)(puVar11 + -8) = 0x180026996;
        iVar4 = MultiByteToWideChar(param_6,1,param_3,local_res20[0],*(LPWSTR *)(puVar11 + 0x20),
                                    *(int *)(puVar11 + 0x28));
        if (iVar4 != 0) {
          *(undefined8 *)(puVar11 + -8) = 0x1800269ad;
          BVar5 = GetStringTypeW(param_2,lpSrcStr,iVar4,param_5);
        }
        if (*(int *)(lpSrcStr + -8) == 0xdddd) {
          *(undefined8 *)(puVar11 + -8) = 0x1800269bd;
          free(lpSrcStr + -8);
        }
        goto LAB_180026a4c;
      }
    }
  }
  else {
LAB_180026895:
    puVar11 = auStackY_68;
    if ((DAT_1800386e0 == 2) || (DAT_1800386e0 == 0)) {
      _Memory = (LPCSTR)0x0;
      if (param_7 == 0) {
        param_7 = *(LCID *)((longlong)&param_1->locinfo->lc_category[0].locale + 4);
      }
      if (param_6 == 0) {
        param_6 = param_1->locinfo->lc_codepage;
      }
      uVar9 = __ansicp(param_7);
      puVar11 = auStackY_68;
      UVar6 = (UINT)uVar9;
      if (UVar6 != 0xffffffff) {
        if (UVar6 != param_6) {
          _Memory = __convertcp(param_6,UVar6,param_3,local_res20,(void *)0x0,0);
          puVar11 = auStackY_68;
          if (_Memory == (LPCSTR)0x0) goto LAB_1800269f3;
          param_3 = _Memory;
        }
        BVar5 = GetStringTypeA(param_7,param_2,param_3,local_res20[0],param_5);
        if (_Memory != (LPCSTR)0x0) {
          free(_Memory);
        }
        puVar11 = auStackY_68;
        goto LAB_180026a4c;
      }
    }
    else if (DAT_1800386e0 == 1) goto LAB_1800268b0;
  }
LAB_1800269f3:
  BVar5 = 0;
LAB_180026a4c:
  *(undefined8 *)(puVar11 + -8) = 0x180026a58;
  return BVar5;
}



// ===== sub_26A74  __crtGetStringTypeA  size=137 =====

/* Library Function - Single Match
    __crtGetStringTypeA
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl
__crtGetStringTypeA(_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,
                   LPWORD _LpCharType,int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_00000040;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Plocinfo);
  iVar1 = __crtGetStringTypeA_stat
                    (&local_28,_DWInfoType,_LpSrcStr,_CchSrc,_LpCharType,_Code_page,_BError,
                     in_stack_00000040);
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return iVar1;
}



// ===== sub_26B00  __free_lc_time  size=490 =====

/* Library Function - Single Match
    __free_lc_time
   
   Library: Visual Studio 2008 Release */

void __free_lc_time(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    free((void *)param_1[1]);
    free((void *)param_1[2]);
    free((void *)param_1[3]);
    free((void *)param_1[4]);
    free((void *)param_1[5]);
    free((void *)param_1[6]);
    free((void *)*param_1);
    free((void *)param_1[8]);
    free((void *)param_1[9]);
    free((void *)param_1[10]);
    free((void *)param_1[0xb]);
    free((void *)param_1[0xc]);
    free((void *)param_1[0xd]);
    free((void *)param_1[7]);
    free((void *)param_1[0xe]);
    free((void *)param_1[0xf]);
    free((void *)param_1[0x10]);
    free((void *)param_1[0x11]);
    free((void *)param_1[0x12]);
    free((void *)param_1[0x13]);
    free((void *)param_1[0x14]);
    free((void *)param_1[0x15]);
    free((void *)param_1[0x16]);
    free((void *)param_1[0x17]);
    free((void *)param_1[0x18]);
    free((void *)param_1[0x19]);
    free((void *)param_1[0x1a]);
    free((void *)param_1[0x1b]);
    free((void *)param_1[0x1c]);
    free((void *)param_1[0x1d]);
    free((void *)param_1[0x1e]);
    free((void *)param_1[0x1f]);
    free((void *)param_1[0x20]);
    free((void *)param_1[0x21]);
    free((void *)param_1[0x22]);
    free((void *)param_1[0x23]);
    free((void *)param_1[0x24]);
    free((void *)param_1[0x25]);
    free((void *)param_1[0x26]);
    free((void *)param_1[0x27]);
    free((void *)param_1[0x28]);
    free((void *)param_1[0x29]);
    free((void *)param_1[0x2a]);
  }
  return;
}



// ===== sub_26CEC  __free_lconv_num  size=72 =====

/* Library Function - Single Match
    __free_lconv_num
   
   Library: Visual Studio 2008 Release */

void __free_lconv_num(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_180035460) {
      free((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_180035468) {
      free((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_180035470) {
      free((undefined *)param_1[2]);
    }
  }
  return;
}



// ===== sub_26D34  __free_lconv_mon  size=149 =====

/* Library Function - Single Match
    __free_lconv_mon
   
   Library: Visual Studio 2008 Release */

void __free_lconv_mon(longlong param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_180035478) {
      free(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_180035480) {
      free(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x28) != PTR_DAT_180035488) {
      free(*(undefined **)(param_1 + 0x28));
    }
    if (*(undefined **)(param_1 + 0x30) != PTR_DAT_180035490) {
      free(*(undefined **)(param_1 + 0x30));
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_180035498) {
      free(*(undefined **)(param_1 + 0x38));
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_1800354a0) {
      free(*(undefined **)(param_1 + 0x40));
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_1800354a8) {
      free(*(undefined **)(param_1 + 0x48));
    }
  }
  return;
}



// ===== sub_26EB4  _chsize_nolock  size=408 =====

/* Library Function - Single Match
    _chsize_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _chsize_nolock(int _FileHandle,longlong _Size)

{
  int _Mode;
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  longlong _Offset;
  longlong lVar4;
  HANDLE pvVar5;
  LPVOID _Buf;
  ulong *puVar6;
  longlong lVar7;
  uint _MaxCharCount;
  
  lVar7 = 0;
  _Offset = _lseeki64_nolock(_FileHandle,0,1);
  if ((_Offset == -1) || (lVar4 = _lseeki64_nolock(_FileHandle,0,2), lVar4 == -1))
  goto LAB_180026f3c;
  lVar4 = _Size - lVar4;
  if (lVar4 < 1) {
    if (lVar4 < 0) {
      lVar7 = _lseeki64_nolock(_FileHandle,_Size,0);
      if (lVar7 == -1) goto LAB_180026f3c;
      pvVar5 = (HANDLE)_get_osfhandle(_FileHandle);
      BVar2 = SetEndOfFile(pvVar5);
      if (BVar2 == 0) {
        puVar6 = __doserrno();
        *puVar6 = 0xd;
        puVar6 = __doserrno();
        DVar3 = GetLastError();
        *puVar6 = DVar3;
        lVar7 = -1;
        goto LAB_180027024;
      }
    }
  }
  else {
    pvVar5 = GetProcessHeap();
    _Buf = HeapAlloc(pvVar5,8,0x1000);
    if (_Buf == (LPVOID)0x0) {
      puVar6 = __doserrno();
      *puVar6 = 0xc;
      goto LAB_180026f3c;
    }
    _Mode = _setmode_nolock(_FileHandle,0x8000);
    do {
      _MaxCharCount = (uint)lVar4;
      if (0xfff < lVar4) {
        _MaxCharCount = 0x1000;
      }
      iVar1 = _write_nolock(_FileHandle,_Buf,_MaxCharCount);
      if (iVar1 == -1) {
        puVar6 = __doserrno();
        if (*puVar6 == 5) {
          puVar6 = __doserrno();
          *puVar6 = 0xd;
        }
        lVar7 = -1;
        break;
      }
      lVar4 = lVar4 - iVar1;
    } while (0 < lVar4);
    _setmode_nolock(_FileHandle,_Mode);
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,_Buf);
LAB_180027024:
    if (lVar7 == -1) goto LAB_180026f3c;
  }
  lVar7 = _lseeki64_nolock(_FileHandle,_Offset,0);
  if (lVar7 != -1) {
    return 0;
  }
LAB_180026f3c:
  puVar6 = __doserrno();
  return *puVar6;
}



// ===== sub_2704C  _setmode_nolock  size=206 =====

/* Library Function - Single Match
    _setmode_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl _setmode_nolock(int _FileHandle,int _Mode)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = (longlong)_FileHandle >> 5;
  lVar6 = (ulonglong)(_FileHandle & 0x1f) * 0x58;
  lVar4 = (&DAT_180092ee0)[lVar7];
  cVar2 = *(char *)(lVar4 + 0x38 + lVar6);
  bVar3 = *(byte *)(lVar4 + 8 + lVar6);
  if (_Mode == 0x4000) {
    pbVar1 = (byte *)(lVar4 + 8 + lVar6);
    *pbVar1 = *pbVar1 | 0x80;
    pbVar1 = (byte *)((&DAT_180092ee0)[lVar7] + 0x38 + lVar6);
    *pbVar1 = *pbVar1 & 0x80;
  }
  else if (_Mode == 0x8000) {
    pbVar1 = (byte *)(lVar4 + 8 + lVar6);
    *pbVar1 = *pbVar1 & 0x7f;
  }
  else if ((_Mode == 0x10000) || (_Mode == 0x20000)) {
    pbVar1 = (byte *)(lVar4 + 8 + lVar6);
    *pbVar1 = *pbVar1 | 0x80;
    lVar4 = (&DAT_180092ee0)[lVar7];
    pbVar1 = (byte *)(lVar4 + 0x38 + lVar6);
    *pbVar1 = *pbVar1 & 0x82;
    pbVar1 = (byte *)(lVar4 + 0x38 + lVar6);
    *pbVar1 = *pbVar1 | 2;
  }
  else if (_Mode == 0x40000) {
    pbVar1 = (byte *)(lVar4 + 8 + lVar6);
    *pbVar1 = *pbVar1 | 0x80;
    lVar4 = (&DAT_180092ee0)[lVar7];
    pbVar1 = (byte *)(lVar4 + 0x38 + lVar6);
    *pbVar1 = *pbVar1 & 0x81;
    pbVar1 = (byte *)(lVar4 + 0x38 + lVar6);
    *pbVar1 = *pbVar1 | 1;
  }
  if ((bVar3 & 0x80) == 0) {
    iVar5 = 0x8000;
  }
  else {
    iVar5 = (-(uint)((char)(cVar2 * '\x02') >> 1 != '\0') & 0xc000) + 0x4000;
  }
  return iVar5;
}



// ===== sub_2711C  _get_fmode  size=63 =====

/* Library Function - Single Match
    _get_fmode
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _get_fmode(int *_PMode)

{
  errno_t eVar1;
  ulong *puVar2;
  
  if (_PMode == (int *)0x0) {
    puVar2 = __doserrno();
    *puVar2 = 0x16;
    _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    eVar1 = 0x16;
  }
  else {
    *_PMode = DAT_1800387ac;
    eVar1 = 0;
  }
  return eVar1;
}



// ===== sub_2715C  __ascii_strnicmp  size=71 =====

/* Library Function - Single Match
    __ascii_strnicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __ascii_strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (_MaxCount == 0) {
    return 0;
  }
  do {
    bVar1 = *_Str1;
    uVar3 = (uint)bVar1;
    _Str1 = _Str1 + 1;
    if (bVar1 - 0x41 < 0x1a) {
      uVar3 = bVar1 + 0x20;
    }
    bVar1 = *_Str2;
    uVar2 = (uint)bVar1;
    _Str2 = _Str2 + 1;
    if (bVar1 - 0x41 < 0x1a) {
      uVar2 = bVar1 + 0x20;
    }
    _MaxCount = _MaxCount - 1;
  } while (((_MaxCount != 0) && (uVar3 != 0)) && (uVar3 == uVar2));
  return uVar3 - uVar2;
}



// ===== sub_271A4  _strnicmp_l  size=273 =====

/* Library Function - Single Match
    _strnicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _strnicmp_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  if (_MaxCount == 0) {
    iVar1 = 0;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Locale);
    if (((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) || (0x7fffffff < _MaxCount)) {
      puVar3 = __doserrno();
      *puVar3 = 0x16;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      iVar1 = 0x7fffffff;
    }
    else if (*(int *)((longlong)&(local_28.locinfo)->lc_category[0].locale + 4) == 0) {
      iVar1 = __ascii_strnicmp(_Str1,_Str2,_MaxCount);
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
    }
    else {
      do {
        iVar1 = _tolower_l((uint)(byte)*_Str1,&local_28);
        _Str1 = _Str1 + 1;
        iVar2 = _tolower_l((uint)(byte)*_Str2,&local_28);
        _Str2 = _Str2 + 1;
        _MaxCount = _MaxCount - 1;
        if ((_MaxCount == 0) || (iVar1 == 0)) break;
      } while (iVar1 == iVar2);
      iVar1 = iVar1 - iVar2;
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
    }
  }
  return iVar1;
}



// ===== sub_272B8  _strnicmp  size=91 =====

/* Library Function - Single Match
    _strnicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl _strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  int iVar1;
  ulong *puVar2;
  
  if (DAT_1800385f8 == 0) {
    if (((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) || (0x7fffffff < _MaxCount)) {
      puVar2 = __doserrno();
      *puVar2 = 0x16;
      _invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      iVar1 = 0x7fffffff;
    }
    else {
      iVar1 = __ascii_strnicmp(_Str1,_Str2,_MaxCount);
    }
  }
  else {
    iVar1 = _strnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar1;
}



// ===== sub_27314  _fputwc_nolock  size=487 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _fputwc_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl _fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  errno_t eVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined1 auStack_58 [32];
  int local_38;
  char local_34 [12];
  ulonglong local_28;
  
  local_28 = DAT_1800340e8 ^ (ulonglong)auStack_58;
  if ((_File->_flag & 0x40) == 0) {
    iVar2 = _fileno(_File);
    puVar5 = &DAT_180034740;
    if ((iVar2 == -1) || (iVar2 = _fileno(_File), iVar2 == -2)) {
      puVar7 = &DAT_180034740;
    }
    else {
      iVar2 = _fileno(_File);
      uVar3 = _fileno(_File);
      puVar7 = (undefined *)
               ((ulonglong)(uVar3 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)iVar2 >> 5]);
    }
    if ((puVar7[0x38] & 0x7f) != 2) {
      iVar2 = _fileno(_File);
      if ((iVar2 == -1) || (iVar2 = _fileno(_File), iVar2 == -2)) {
        puVar7 = &DAT_180034740;
      }
      else {
        iVar2 = _fileno(_File);
        uVar3 = _fileno(_File);
        puVar7 = (undefined *)
                 ((ulonglong)(uVar3 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)iVar2 >> 5]);
      }
      if ((puVar7[0x38] & 0x7f) != 1) {
        iVar2 = _fileno(_File);
        if ((iVar2 != -1) && (iVar2 = _fileno(_File), iVar2 != -2)) {
          iVar2 = _fileno(_File);
          uVar3 = _fileno(_File);
          puVar5 = (undefined *)
                   ((ulonglong)(uVar3 & 0x1f) * 0x58 + (&DAT_180092ee0)[(longlong)iVar2 >> 5]);
        }
        if ((puVar5[8] & 0x80) != 0) {
          eVar4 = wctomb_s(&local_38,local_34,5,_Ch);
          iVar2 = 0;
          if (eVar4 != 0) {
            return 0xffff;
          }
          if (0 < local_38) {
            pcVar6 = local_34;
            do {
              piVar1 = &_File->_cnt;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 < 0) {
                uVar3 = _flsbuf((int)*pcVar6,_File);
              }
              else {
                *_File->_ptr = *pcVar6;
                uVar3 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
              if (uVar3 == 0xffffffff) {
                return 0xffff;
              }
              iVar2 = iVar2 + 1;
              pcVar6 = pcVar6 + 1;
            } while (iVar2 < local_38);
          }
          return _Ch;
        }
        goto LAB_1800274bb;
      }
    }
    piVar1 = &_File->_cnt;
    *piVar1 = *piVar1 + -2;
    if (*piVar1 < 0) {
LAB_1800274d0:
      iVar2 = _flswbuf((uint)(ushort)_Ch,_File);
      return (wint_t)iVar2;
    }
    *(wchar_t *)_File->_ptr = _Ch;
  }
  else {
LAB_1800274bb:
    piVar1 = &_File->_cnt;
    *piVar1 = *piVar1 + -2;
    if (*piVar1 < 0) goto LAB_1800274d0;
    *(wchar_t *)_File->_ptr = _Ch;
  }
  _File->_ptr = _File->_ptr + 2;
  return _Ch;
}



// ===== sub_274FC  __initconout  size=59 =====

/* Library Function - Single Match
    __initconout
   
   Library: Visual Studio 2008 Release */

void __cdecl __initconout(void)

{
  DAT_1800354d8 = CreateFileA("CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}



// ===== sub_27538  __termcon  size=59 =====

/* Library Function - Single Match
    __termcon
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __termcon(void)

{
  if ((DAT_1800354d8 != (HANDLE)0xffffffffffffffff) && (DAT_1800354d8 != (HANDLE)0xfffffffffffffffe)
     ) {
    CloseHandle(DAT_1800354d8);
  }
  if ((DAT_1800354d0 != (HANDLE)0xffffffffffffffff) && (DAT_1800354d0 != (HANDLE)0xfffffffffffffffe)
     ) {
    CloseHandle(DAT_1800354d0);
  }
  return;
}



// ===== sub_27574  __ansicp  size=83 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __ansicp
   
   Library: Visual Studio 2008 Release */

undefined8 __ansicp(LCID param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_38 [32];
  CHAR local_18 [6];
  undefined1 local_12;
  ulonglong local_10;
  
  local_10 = DAT_1800340e8 ^ (ulonglong)auStack_38;
  local_12 = 0;
  iVar1 = GetLocaleInfoA(param_1,0x1004,local_18,6);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_18001b1ac(local_18);
  }
  return uVar2;
}



// ===== sub_275C8  __convertcp  size=645 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __convertcp
   
   Library: Visual Studio 2008 Release */

void * __convertcp(UINT param_1,UINT param_2,char *param_3,int *param_4,void *param_5,
                  undefined4 param_6)

{
  longlong lVar1;
  char *lpMultiByteStr;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  size_t sVar7;
  undefined4 *puVar8;
  LPCWSTR lpWideCharStr;
  undefined1 *puVar9;
  undefined1 *puVar10;
  void *_Memory;
  undefined1 auStackY_c8 [32];
  int local_88 [2];
  char *local_80;
  int *local_78;
  _cpinfo local_70;
  ulonglong local_58;
  
  puVar9 = auStackY_c8;
  local_58 = DAT_1800340e8 ^ (ulonglong)local_88;
  iVar4 = *param_4;
  _Memory = (void *)0x0;
  local_88[0] = 0;
  if (param_1 == param_2) goto LAB_180027830;
  local_80 = param_3;
  local_78 = param_4;
  BVar2 = GetCPInfo(param_1,&local_70);
  if ((((BVar2 == 0) || (local_70.MaxCharSize != 1)) ||
      (BVar2 = GetCPInfo(param_2,&local_70), BVar2 == 0)) || (local_70.MaxCharSize != 1)) {
    iVar5 = MultiByteToWideChar(param_1,1,param_3,iVar4,(LPWSTR)0x0,0);
    puVar9 = auStackY_c8;
    if (iVar5 != 0) goto LAB_180027661;
  }
  else {
    local_88[0] = 1;
    if (iVar4 == -1) {
      sVar7 = strlen(param_3);
      iVar5 = (int)sVar7 + 1;
    }
    else {
      iVar5 = iVar4;
    }
LAB_180027661:
    puVar9 = auStackY_c8;
    puVar10 = auStackY_c8;
    if ((iVar5 < 1) || (0x7ffffffffffffff0 < (ulonglong)(longlong)iVar5)) {
      lpWideCharStr = (LPCWSTR)0x0;
    }
    else {
      lVar1 = (longlong)iVar5 * 2;
      sVar7 = lVar1 + 0x10;
      if (sVar7 < 0x401) {
        uVar6 = lVar1 + 0x1f;
        if (uVar6 <= sVar7) {
          uVar6 = 0xffffffffffffff0;
        }
        lVar1 = -(uVar6 & 0xfffffffffffffff0);
        puVar9 = auStackY_c8 + lVar1;
        puVar10 = auStackY_c8 + lVar1;
        puVar8 = (undefined4 *)((longlong)local_88 + lVar1);
        if (puVar8 == (undefined4 *)0x0) goto LAB_1800276f2;
        *puVar8 = 0xcccc;
      }
      else {
        puVar8 = malloc(sVar7);
        lpWideCharStr = (LPCWSTR)0x0;
        puVar9 = auStackY_c8;
        if (puVar8 == (undefined4 *)0x0) goto LAB_180027714;
        *puVar8 = 0xdddd;
      }
      lpWideCharStr = (LPCWSTR)(puVar8 + 4);
      puVar9 = puVar10;
    }
LAB_180027714:
    if (lpWideCharStr != (LPCWSTR)0x0) {
      *(undefined8 *)(puVar9 + -8) = 0x180027729;
      FUN_18001e3f0((ulonglong *)lpWideCharStr,0,(longlong)iVar5 * 2);
      lpMultiByteStr = local_80;
      *(int *)(puVar9 + 0x28) = iVar5;
      *(LPCWSTR *)(puVar9 + 0x20) = lpWideCharStr;
      *(undefined8 *)(puVar9 + -8) = 0x180027747;
      iVar3 = MultiByteToWideChar(param_1,1,lpMultiByteStr,iVar4,*(LPWSTR *)(puVar9 + 0x20),
                                  *(int *)(puVar9 + 0x28));
      if (iVar3 != 0) {
        if (param_5 == (void *)0x0) {
          if (local_88[0] == 0) {
            *(undefined8 *)(puVar9 + 0x38) = 0;
            *(undefined8 *)(puVar9 + 0x30) = 0;
            *(undefined4 *)(puVar9 + 0x28) = 0;
            *(undefined8 *)(puVar9 + 0x20) = 0;
            *(undefined8 *)(puVar9 + -8) = 0x1800277be;
            iVar5 = WideCharToMultiByte(param_2,0,lpWideCharStr,iVar5,*(LPSTR *)(puVar9 + 0x20),
                                        *(int *)(puVar9 + 0x28),*(LPCSTR *)(puVar9 + 0x30),
                                        *(LPBOOL *)(puVar9 + 0x38));
            if (iVar5 == 0) goto LAB_18002781c;
          }
          *(undefined8 *)(puVar9 + -8) = 0x1800277d2;
          _Memory = _calloc_crt(1,(longlong)iVar5);
          if (_Memory != (void *)0x0) {
            *(undefined8 *)(puVar9 + 0x38) = 0;
            *(undefined8 *)(puVar9 + 0x30) = 0;
            *(int *)(puVar9 + 0x28) = iVar5;
            *(void **)(puVar9 + 0x20) = _Memory;
            *(undefined8 *)(puVar9 + -8) = 0x1800277fe;
            iVar5 = WideCharToMultiByte(param_2,0,lpWideCharStr,iVar5,*(LPSTR *)(puVar9 + 0x20),
                                        *(int *)(puVar9 + 0x28),*(LPCSTR *)(puVar9 + 0x30),
                                        *(LPBOOL *)(puVar9 + 0x38));
            if (iVar5 == 0) {
              *(undefined8 *)(puVar9 + -8) = 0x18002780b;
              free(_Memory);
              _Memory = (void *)0x0;
            }
            else if (iVar4 != -1) {
              *local_78 = iVar5;
            }
          }
        }
        else {
          *(undefined8 *)(puVar9 + 0x38) = 0;
          *(undefined8 *)(puVar9 + 0x30) = 0;
          *(undefined4 *)(puVar9 + 0x28) = param_6;
          *(void **)(puVar9 + 0x20) = param_5;
          *(undefined8 *)(puVar9 + -8) = 0x180027782;
          iVar4 = WideCharToMultiByte(param_2,0,lpWideCharStr,iVar5,*(LPSTR *)(puVar9 + 0x20),
                                      *(int *)(puVar9 + 0x28),*(LPCSTR *)(puVar9 + 0x30),
                                      *(LPBOOL *)(puVar9 + 0x38));
          if (iVar4 != 0) {
            _Memory = param_5;
          }
        }
      }
LAB_18002781c:
      if (*(int *)(lpWideCharStr + -8) == 0xdddd) {
        *(undefined8 *)(puVar9 + -8) = 0x18002782d;
        free(lpWideCharStr + -8);
      }
      goto LAB_180027830;
    }
  }
LAB_1800276f2:
  _Memory = (void *)0x0;
LAB_180027830:
  *(undefined8 *)(puVar9 + -8) = 0x18002783c;
  return _Memory;
}



// ===== sub_27850  _tolower_l  size=368 =====

/* Library Function - Single Match
    _tolower_l
   
   Library: Visual Studio 2008 Release */

int __cdecl _tolower_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  CHAR local_res8;
  CHAR local_res9;
  undefined1 local_resa;
  byte local_res18;
  undefined1 local_res19;
  localeinfo_struct local_28;
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Locale);
  if ((uint)_C < 0x100) {
    if (*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) {
      uVar1 = (ushort)(local_28.locinfo)->locale_name[3][_C] & 1;
    }
    else {
      uVar1 = _isctype_l(_C,1,&local_28);
    }
    if (uVar1 == 0) {
LAB_1800278b7:
      if (local_10 != '\0') {
        *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
      }
      return _C;
    }
    uVar1 = (uint)*(byte *)((longlong)(local_28.locinfo)->locale_name[4] + (longlong)_C);
  }
  else {
    if ((*(int *)((longlong)&(local_28.locinfo)->pctype + 4) < 2) ||
       (iVar2 = _isleadbyte_l(_C >> 8 & 0xff,&local_28), iVar2 == 0)) {
      puVar3 = __doserrno();
      iVar2 = 1;
      *puVar3 = 0x2a;
      local_res9 = '\0';
      local_res8 = (CHAR)_C;
    }
    else {
      local_resa = 0;
      iVar2 = 2;
      local_res8 = (CHAR)((uint)_C >> 8);
      local_res9 = (CHAR)_C;
    }
    iVar2 = __crtLCMapStringA(&local_28,
                              (LPCWSTR)(ulonglong)
                                       *(uint *)((longlong)
                                                 &(local_28.locinfo)->lc_category[0].locale + 4),
                              0x100,&local_res8,iVar2,(LPSTR)&local_res18,3,
                              (local_28.locinfo)->lc_codepage,1);
    if (iVar2 == 0) goto LAB_1800278b7;
    uVar1 = (uint)local_res18;
    if (iVar2 != 1) {
      uVar1 = (uint)CONCAT11(local_res18,local_res19);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_18 + 200) = *(uint *)(local_18 + 200) & 0xfffffffd;
  }
  return uVar1;
}



// ===== sub_279C0  _flswbuf  size=399 =====

/* Library Function - Single Match
    _flswbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl _flswbuf(int _Ch,FILE *_File)

{
  uint _FileHandle;
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  undefined **ppuVar4;
  longlong lVar5;
  undefined *puVar6;
  uint uVar7;
  undefined2 local_res10 [4];
  
  _FileHandle = _fileno(_File);
  uVar7 = _File->_flag;
  if ((uVar7 & 0x82) == 0) {
    puVar3 = __doserrno();
    *puVar3 = 9;
  }
  else if ((uVar7 & 0x40) == 0) {
    uVar2 = 0;
    if ((uVar7 & 1) != 0) {
      _File->_cnt = 0;
      if ((uVar7 & 0x10) == 0) {
        _File->_flag = uVar7 | 0x20;
        return 0xffff;
      }
      _File->_ptr = _File->_base;
      _File->_flag = uVar7 & 0xfffffffe;
    }
    uVar7 = _File->_flag;
    _File->_cnt = 0;
    _File->_flag = uVar7 & 0xffffffef | 2;
    if (((uVar7 & 0x10c) == 0) &&
       (((ppuVar4 = FUN_18001d1e8(), _File != (FILE *)(ppuVar4 + 6) &&
         (ppuVar4 = FUN_18001d1e8(), _File != (FILE *)(ppuVar4 + 0xc))) ||
        (iVar1 = _isatty(_FileHandle), iVar1 == 0)))) {
      _getbuf(_File);
    }
    if ((_File->_flag & 0x108U) == 0) {
      uVar7 = 2;
      local_res10[0] = (short)_Ch;
      uVar2 = _write(_FileHandle,local_res10,2);
    }
    else {
      uVar7 = *(int *)&_File->_ptr - *(int *)&_File->_base;
      _File->_ptr = _File->_base + 2;
      _File->_cnt = _File->_bufsiz + -2;
      if ((int)uVar7 < 1) {
        if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
          puVar6 = &DAT_180034740;
        }
        else {
          puVar6 = (undefined *)
                   ((ulonglong)(_FileHandle & 0x1f) * 0x58 +
                   (&DAT_180092ee0)[(longlong)(int)_FileHandle >> 5]);
        }
        if (((puVar6[8] & 0x20) != 0) && (lVar5 = _lseeki64(_FileHandle,0,2), lVar5 == -1))
        goto LAB_1800279f6;
      }
      else {
        uVar2 = _write(_FileHandle,_File->_base,uVar7);
      }
      *(short *)_File->_base = (short)_Ch;
    }
    if (uVar2 == uVar7) {
      return _Ch & 0xffff;
    }
  }
  else {
    puVar3 = __doserrno();
    *puVar3 = 0x22;
  }
LAB_1800279f6:
  _File->_flag = _File->_flag | 0x20;
  return 0xffff;
}



// ===== sub_27B68  _GetEstablisherFrame  size=235 =====

/* Library Function - Single Match
    unsigned __int64 * __ptr64 __cdecl _GetEstablisherFrame(unsigned __int64 * __ptr64,struct
   _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64,unsigned __int64 * __ptr64)
   
   Library: Visual Studio 2008 Release */

__uint64 * __cdecl
_GetEstablisherFrame
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3,__uint64 *param_4)

{
  int iVar1;
  PRUNTIME_FUNCTION p_Var2;
  uint uVar3;
  ulonglong uVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong local_res8;
  
  uVar8 = param_3->nTryBlocks;
  uVar9 = (ulonglong)(int)uVar8;
  iVar1 = FUN_1800282ec(param_3,param_2);
  *param_4 = *param_1;
  if (uVar8 != 0) {
    lVar7 = uVar9 * 0x14;
    do {
      lVar7 = lVar7 + -0x14;
      lVar6 = (longlong)(int)param_3->dispTryBlockMap + *(longlong *)(param_2 + 8) + lVar7;
      if ((*(int *)(lVar6 + 4) < iVar1) && (iVar1 <= *(int *)(lVar6 + 8))) {
        p_Var2 = RtlLookupFunctionEntry(*(DWORD64 *)param_2,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
        uVar8 = *(uint *)(lVar6 + 0xc);
        lVar6 = (longlong)*(int *)(lVar6 + 0x10) + local_res8;
        uVar4 = 0;
        if (uVar8 != 0) {
          piVar5 = (int *)(lVar6 + 0xc);
          do {
            if ((longlong)*piVar5 == (ulonglong)p_Var2->BeginAddress) break;
            uVar3 = (int)uVar4 + 1;
            uVar4 = (ulonglong)uVar3;
            piVar5 = piVar5 + 5;
          } while (uVar3 < uVar8);
        }
        if ((uint)uVar4 < uVar8) {
          *param_4 = *(__uint64 *)((longlong)*(int *)(lVar6 + 0x10 + uVar4 * 0x14) + *param_1);
          return param_4;
        }
      }
      uVar8 = (int)uVar9 - 1;
      uVar9 = (ulonglong)uVar8;
    } while (uVar8 != 0);
  }
  return param_4;
}



// ===== sub_27C54  _GetImageBase  size=21 =====

/* Library Function - Single Match
    _GetImageBase
   
   Library: Visual Studio 2008 Release */

ulonglong _GetImageBase(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd();
  return p_Var1->_ImageBase;
}



// ===== sub_27C6C  _GetThrowImageBase  size=21 =====

/* Library Function - Single Match
    _GetThrowImageBase
   
   Library: Visual Studio 2008 Release */

ulonglong _GetThrowImageBase(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd();
  return p_Var1->_ThrowImageBase;
}



// ===== sub_27C84  _SetImageBase  size=27 =====

/* Library Function - Single Match
    _SetImageBase
   
   Library: Visual Studio 2008 Release */

void _SetImageBase(ulonglong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd();
  p_Var1->_ImageBase = param_1;
  return;
}



// ===== sub_27CA0  FUN_180027ca0  size=27 =====

void FUN_180027ca0(ulonglong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd();
  p_Var1->_ThrowImageBase = param_1;
  return;
}



// ===== sub_27CBC  __FrameUnwindToEmptyState  size=172 =====

/* Library Function - Single Match
    void __cdecl __FrameUnwindToEmptyState(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT *
   __ptr64,struct _s_FuncInfo const * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl
__FrameUnwindToEmptyState(__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3)

{
  int iVar1;
  __uint64 *p_Var2;
  _ptiddata p_Var3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  __uint64 local_res18;
  
  p_Var2 = _GetEstablisherFrame(param_1,param_2,param_3,&local_res18);
  iVar1 = FUN_1800282ec(param_3,param_2);
  uVar7 = (ulonglong)(int)param_3->nTryBlocks;
  if (param_3->nTryBlocks != 0) {
    lVar5 = uVar7 * 0x14;
    do {
      lVar5 = lVar5 + -0x14;
      p_Var3 = _getptd();
      lVar4 = p_Var3->_ImageBase + (longlong)(int)param_3->dispTryBlockMap + lVar5;
      if ((*(int *)(lVar4 + 4) < iVar1) && (iVar1 <= *(int *)(lVar4 + 8))) goto LAB_180027d32;
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 != 0);
  }
  lVar4 = 0;
LAB_180027d32:
  if (lVar4 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(lVar4 + 4);
  }
  __FrameUnwindToState(p_Var2,param_2,param_3,iVar1);
  return;
}



// ===== sub_27D68  __CxxFrameHandler3  size=135 =====

/* Library Function - Single Match
    __CxxFrameHandler3
   
   Library: Visual Studio 2008 Release */

void __CxxFrameHandler3(EHExceptionRecord *param_1,__uint64 param_2,_CONTEXT *param_3,
                       _xDISPATCHER_CONTEXT *param_4)

{
  _ptiddata p_Var1;
  __uint64 local_res8;
  
  local_res8 = param_2;
  p_Var1 = _getptd();
  p_Var1->_ImageBase = *(ulonglong *)(param_4 + 8);
  p_Var1 = _getptd();
  p_Var1->_ThrowImageBase = *(ulonglong *)(param_1 + 0x38);
  p_Var1 = _getptd();
  __InternalCxxFrameHandler
            (param_1,&local_res8,param_3,param_4,
             (_s_FuncInfo *)((ulonglong)**(uint **)(param_4 + 0x38) + p_Var1->_ImageBase),0,
             (__uint64 *)0x0,0);
  return;
}



// ===== sub_27DF0  __SehTransFilter  size=161 =====

/* Library Function - Single Match
    int __cdecl __SehTransFilter(struct _EXCEPTION_POINTERS * __ptr64,struct EHExceptionRecord *
   __ptr64,unsigned __int64 * __ptr64,struct _CONTEXT * __ptr64,struct _xDISPATCHER_CONTEXT *
   __ptr64,struct _s_FuncInfo const * __ptr64,int * __ptr64)
   
   Library: Visual Studio 2008 Release */

int __cdecl
__SehTransFilter(_EXCEPTION_POINTERS *param_1,EHExceptionRecord *param_2,__uint64 *param_3,
                _CONTEXT *param_4,_xDISPATCHER_CONTEXT *param_5,_s_FuncInfo *param_6,int *param_7)

{
  PEXCEPTION_RECORD pEVar1;
  _ptiddata p_Var2;
  
  p_Var2 = _getptd();
  p_Var2->_pForeignException = param_2;
  pEVar1 = param_1->ExceptionRecord;
  p_Var2 = _getptd();
  p_Var2->_ThrowImageBase = pEVar1->ExceptionInformation[3];
  __InternalCxxFrameHandler
            ((EHExceptionRecord *)param_1->ExceptionRecord,param_3,param_4,param_5,param_6,0,
             (__uint64 *)0x0,1);
  p_Var2 = _getptd();
  p_Var2->_pForeignException = (void *)0x0;
  *param_7 = 1;
  return 1;
}



// ===== sub_27E94  _CallSETranslator  size=81 =====

/* Library Function - Single Match
    _CallSETranslator
   
   Library: Visual Studio 2008 Release */

undefined8 _CallSETranslator(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  _ptiddata p_Var1;
  undefined4 *local_20;
  undefined8 local_18;
  
  local_20 = param_1;
  local_18 = param_3;
  p_Var1 = _getptd();
  (*p_Var1->_translator)(*param_1,&local_20);
  return 0;
}



// ===== sub_27EE8  _GetRangeOfTrysToCheck  size=293 =====

/* Library Function - Single Match
    struct _s_TryBlockMapEntry const * __ptr64 __cdecl _GetRangeOfTrysToCheck(unsigned __int64 *
   __ptr64,struct _s_FuncInfo const * __ptr64,int,int,unsigned int * __ptr64,unsigned int *
   __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64)
   
   Library: Visual Studio 2008 Release */

_s_TryBlockMapEntry * __cdecl
_GetRangeOfTrysToCheck
          (__uint64 *param_1,_s_FuncInfo *param_2,int param_3,int param_4,uint *param_5,
          uint *param_6,_xDISPATCHER_CONTEXT *param_7)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  
  uVar1 = param_2->nTryBlocks;
  lVar5 = 0;
  iVar2 = FUN_1800282ec(param_2,param_7);
  if (uVar1 == 0) {
    FUN_180025864();
  }
  *param_6 = 0xffffffff;
  *param_5 = 0xffffffff;
  uVar4 = uVar1;
  if (uVar1 != 0) {
    piVar3 = (int *)((longlong)(int)param_2->dispTryBlockMap + (longlong)(int)uVar1 * 0x14 + -0xc +
                    *(longlong *)(param_7 + 8));
    do {
      if ((piVar3[-1] < iVar2) && (iVar2 <= *piVar3)) break;
      piVar3 = piVar3 + -5;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (uVar4 != 0) {
    lVar5 = (longlong)(int)param_2->dispTryBlockMap + (ulonglong)(uVar4 - 1) * 0x14 +
            *(longlong *)(param_7 + 8);
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    lVar6 = 0;
    do {
      piVar3 = (int *)((longlong)(int)param_2->dispTryBlockMap + *(longlong *)(param_7 + 8) + lVar6)
      ;
      if ((((lVar5 == 0) || ((*(int *)(lVar5 + 4) < *piVar3 && (piVar3[1] <= *(int *)(lVar5 + 8)))))
          && (*piVar3 <= param_4)) && (param_4 <= piVar3[1])) {
        if (*param_5 == 0xffffffff) {
          *param_5 = uVar4;
        }
        *param_6 = uVar4 + 1;
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x14;
    } while (uVar4 < uVar1);
    if (*param_5 != 0xffffffff) {
      return (_s_TryBlockMapEntry *)
             ((longlong)(int)param_2->dispTryBlockMap + (ulonglong)*param_5 * 0x14 +
             *(longlong *)(param_7 + 8));
    }
  }
  *param_5 = 0;
  *param_6 = 0;
  return (_s_TryBlockMapEntry *)0x0;
}



// ===== sub_28010  _CreateFrameInfo  size=67 =====

/* Library Function - Single Match
    _CreateFrameInfo
   
   Library: Visual Studio 2008 Release */

undefined8 * _CreateFrameInfo(undefined8 *param_1,undefined8 param_2)

{
  _ptiddata p_Var1;
  void *pvVar2;
  
  *param_1 = param_2;
  p_Var1 = _getptd();
  if (param_1 < p_Var1->_pFrameInfoChain) {
    p_Var1 = _getptd();
    pvVar2 = p_Var1->_pFrameInfoChain;
  }
  else {
    pvVar2 = (void *)0x0;
  }
  param_1[1] = pvVar2;
  p_Var1 = _getptd();
  p_Var1->_pFrameInfoChain = param_1;
  return param_1;
}



// ===== sub_28054  _IsExceptionObjectToBeDestroyed  size=50 =====

/* Library Function - Single Match
    _IsExceptionObjectToBeDestroyed
   
   Library: Visual Studio 2008 Release */

undefined4 _IsExceptionObjectToBeDestroyed(longlong param_1)

{
  _ptiddata p_Var1;
  longlong *plVar2;
  
  p_Var1 = _getptd();
  plVar2 = p_Var1->_pFrameInfoChain;
  while( true ) {
    if (plVar2 == (longlong *)0x0) {
      return 1;
    }
    if (*plVar2 == param_1) break;
    plVar2 = (longlong *)plVar2[1];
  }
  return 0;
}



// ===== sub_28088  _FindAndUnlinkFrame  size=94 =====

/* Library Function - Single Match
    _FindAndUnlinkFrame
   
   Library: Visual Studio 2008 Release */

void _FindAndUnlinkFrame(void *param_1)

{
  _ptiddata p_Var1;
  void *pvVar2;
  
  p_Var1 = _getptd();
  if (param_1 != p_Var1->_pFrameInfoChain) {
    FUN_180025864();
  }
  p_Var1 = _getptd();
  pvVar2 = p_Var1->_pFrameInfoChain;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      FUN_180025864();
      return;
    }
    if (param_1 == pvVar2) break;
    pvVar2 = *(void **)((longlong)pvVar2 + 8);
  }
  p_Var1 = _getptd();
  p_Var1->_pFrameInfoChain = *(void **)((longlong)pvVar2 + 8);
  return;
}



// ===== sub_280E8  _UnwindNestedFrames  size=230 =====

/* Library Function - Single Match
    _UnwindNestedFrames
   
   Library: Visual Studio 2008 Release */

void _UnwindNestedFrames(undefined8 *param_1,ULONG_PTR param_2,ULONG_PTR param_3,ULONG_PTR param_4,
                        ULONG_PTR param_5,int param_6,ULONG_PTR param_7,undefined8 *param_8,
                        byte param_9)

{
  EXCEPTION_RECORD local_578;
  _CONTEXT local_4d8;
  
  memcpy(&local_578,&DAT_18002fae0,0x98);
  local_578.ExceptionInformation[2] = param_5;
  local_578.ExceptionInformation[3] = (ULONG_PTR)param_6;
  local_578.ExceptionInformation[5] = param_7;
  local_578.ExceptionInformation[7] = (ULONG_PTR)param_9;
  local_578.ExceptionInformation[0] = (ULONG_PTR)__CxxCallCatchBlock;
  local_578.ExceptionInformation[8] = 0x19930520;
  local_578.ExceptionInformation[1] = param_4;
  local_578.ExceptionInformation[4] = param_3;
  local_578.ExceptionInformation[6] = param_2;
  RtlUnwindEx((PVOID)*param_1,(PVOID)*param_8,&local_578,(PVOID)0x0,&local_4d8,
              (PUNWIND_HISTORY_TABLE)param_8[8]);
  return;
}



// ===== sub_281D0  __GSHandlerCheck_EH  size=143 =====

/* Library Function - Single Match
    __GSHandlerCheck_EH
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4
__GSHandlerCheck_EH(EHExceptionRecord *param_1,__uint64 param_2,_CONTEXT *param_3,
                   _xDISPATCHER_CONTEXT *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,(longlong)param_4);
  uVar2 = 1;
  uVar3 = *(uint *)(lVar1 + 4) & 2;
  if ((*(uint *)(param_1 + 4) & 0x66) == 0) {
    uVar3 = *(uint *)(lVar1 + 4) & 1;
  }
  if (uVar3 != 0) {
    uVar2 = __CxxFrameHandler3(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}



// ===== sub_28260  __StateFromIp  size=138 =====

/* Library Function - Single Match
    int __cdecl __StateFromIp(struct _s_FuncInfo const * __ptr64,struct _xDISPATCHER_CONTEXT *
   __ptr64,__int64)
   
   Library: Visual Studio 2008 Release */

int __cdecl __StateFromIp(_s_FuncInfo *param_1,_xDISPATCHER_CONTEXT *param_2,__int64 param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == (_s_FuncInfo *)0x0) {
    FUN_180025864();
  }
  uVar1 = param_1->nIPMapEntries;
  if ((longlong)(int)param_1->dispIPToStateMap + *(longlong *)(param_2 + 8) == 0) {
    FUN_180025864();
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 8);
    piVar4 = (int *)(lVar2 + (int)param_1->dispIPToStateMap);
    do {
      if (param_3 < *piVar4 + lVar2) break;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (uVar3 < uVar1);
    if (uVar3 != 0) {
      return *(int *)((longlong)(int)param_1->dispIPToStateMap + (ulonglong)(uVar3 - 1) * 8 + 4 +
                     lVar2);
    }
  }
  return -1;
}



// ===== sub_282EC  FUN_1800282ec  size=8 =====

void FUN_1800282ec(_s_FuncInfo *param_1,_xDISPATCHER_CONTEXT *param_2)

{
  __StateFromIp(param_1,param_2,*(__int64 *)param_2);
  return;
}



// ===== sub_282F4  __GetCurrentState  size=39 =====

/* Library Function - Single Match
    int __cdecl __GetCurrentState(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT *
   __ptr64,struct _s_FuncInfo const * __ptr64)
   
   Library: Visual Studio 2008 Release */

int __cdecl __GetCurrentState(__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)((longlong)param_3->dispUnwindHelp + *param_1);
  if (iVar1 == -2) {
    iVar1 = __StateFromIp(param_3,param_2,*(__int64 *)param_2);
  }
  return iVar1;
}



// ===== sub_2831C  __SetState  size=12 =====

/* Library Function - Single Match
    void __cdecl __SetState(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64,struct
   _s_FuncInfo const * __ptr64,int)
   
   Library: Visual Studio 2008 Release */

void __cdecl
__SetState(__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3,int param_4)

{
  *(int *)((longlong)param_3->dispUnwindHelp + *param_1) = param_4;
  return;
}



// ===== sub_28328  __SetUnwindTryBlock  size=59 =====

/* Library Function - Single Match
    void __cdecl __SetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT *
   __ptr64,struct _s_FuncInfo const * __ptr64,int)
   
   Library: Visual Studio 2008 Release */

void __cdecl
__SetUnwindTryBlock(__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3,int param_4
                   )

{
  __uint64 *p_Var1;
  __uint64 local_res18 [2];
  
  p_Var1 = _GetEstablisherFrame(param_1,param_2,param_3,local_res18);
  if (*(int *)((longlong)param_3->dispUnwindHelp + 4 + *p_Var1) < param_4) {
    *(int *)((longlong)param_3->dispUnwindHelp + 4 + *p_Var1) = param_4;
  }
  return;
}



// ===== sub_28364  __GetUnwindTryBlock  size=41 =====

/* Library Function - Single Match
    int __cdecl __GetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT *
   __ptr64,struct _s_FuncInfo const * __ptr64)
   
   Library: Visual Studio 2008 Release */

int __cdecl
__GetUnwindTryBlock(__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3)

{
  __uint64 *p_Var1;
  __uint64 local_res18 [2];
  
  p_Var1 = _GetEstablisherFrame(param_1,param_2,param_3,local_res18);
  return *(int *)((longlong)param_3->dispUnwindHelp + 4 + *p_Var1);
}



// ===== sub_283A0  FUN_1800283a0  size=57 =====

exception * FUN_1800283a0(exception *param_1,uint param_2)

{
  *(undefined ***)param_1 = std::bad_exception::vftable;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



// ===== sub_283DC  __TypeMatch  size=291 =====

/* Library Function - Single Match
    __TypeMatch
   
   Library: Visual Studio 2008 Release */

undefined8 __TypeMatch(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  if (iVar1 == 0) {
    lVar4 = 0;
  }
  else {
    uVar2 = _GetImageBase();
    lVar4 = (longlong)iVar1 + uVar2;
  }
  if (lVar4 != 0) {
    if (iVar1 == 0) {
      lVar4 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
      uVar2 = _GetImageBase();
      lVar4 = (longlong)iVar1 + uVar2;
    }
    if (*(char *)(lVar4 + 0x10) != '\0') {
      if (iVar1 == 0) {
        lVar4 = 0;
      }
      else {
        uVar2 = _GetImageBase();
        lVar4 = uVar2 + (longlong)*(int *)(param_1 + 4);
      }
      uVar2 = _GetThrowImageBase();
      if (lVar4 != uVar2 + (longlong)*(int *)(param_2 + 4)) {
        if (*(int *)(param_1 + 4) == 0) {
          lVar4 = 0;
        }
        else {
          uVar2 = _GetImageBase();
          lVar4 = uVar2 + (longlong)*(int *)(param_1 + 4);
        }
        uVar2 = _GetThrowImageBase();
        iVar1 = strcmp((char *)(lVar4 + 0x10),
                       (char *)(uVar2 + 0x10 + (longlong)*(int *)(param_2 + 4)));
        if (iVar1 != 0) {
          return 0;
        }
      }
      if ((((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
           (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
          (((*param_3 & 4) == 0 || ((*param_1 & 4) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) {
        uVar3 = 1;
      }
      return uVar3;
    }
  }
  return 1;
}



// ===== sub_28500  FUN_180028500  size=72 =====

undefined8 FUN_180028500(undefined8 *param_1)

{
  _ptiddata p_Var1;
  
  if (*(int *)*param_1 == -0x1fbcb0b3) {
    p_Var1 = _getptd();
    if (0 < p_Var1->_ProcessingThrow) {
      p_Var1 = _getptd();
      p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + -1;
    }
  }
  else if (*(int *)*param_1 == -0x1f928c9d) {
    p_Var1 = _getptd();
    p_Var1->_ProcessingThrow = 0;
                    /* WARNING: Subroutine does not return */
    FUN_180025840();
  }
  return 0;
}



// ===== sub_2854C  __FrameUnwindToState  size=374 =====

/* Library Function - Single Match
    __FrameUnwindToState
   
   Library: Visual Studio 2008 Release */

void __FrameUnwindToState
               (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  _ptiddata p_Var4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  
  iVar2 = __GetCurrentState(param_1,param_2,param_3);
  uVar3 = _GetImageBase();
  p_Var4 = _getptd();
  p_Var4->_ProcessingThrow = p_Var4->_ProcessingThrow + 1;
  while ((iVar2 != -1 && (param_4 < iVar2))) {
    if ((iVar2 < 0) || (param_3->maxState <= iVar2)) {
      FUN_180025864();
    }
    lVar7 = (longlong)iVar2;
    uVar5 = _GetImageBase();
    iVar2 = *(int *)((longlong)(int)param_3->dispUnwindMap + uVar5 + lVar7 * 8);
    uVar5 = _GetImageBase();
    if (*(int *)((longlong)(int)param_3->dispUnwindMap + 4 + uVar5 + lVar7 * 8) == 0) {
      lVar6 = 0;
    }
    else {
      uVar5 = _GetImageBase();
      iVar1 = *(int *)((longlong)(int)param_3->dispUnwindMap + 4 + uVar5 + lVar7 * 8);
      uVar5 = _GetImageBase();
      lVar6 = uVar5 + (longlong)iVar1;
    }
    if (lVar6 != 0) {
      __SetState(param_1,param_2,param_3,iVar2);
      uVar5 = _GetImageBase();
      if (*(int *)((longlong)(int)param_3->dispUnwindMap + 4 + uVar5 + lVar7 * 8) != 0) {
        _GetImageBase();
        _GetImageBase();
      }
      _CallSettingFrame();
      _SetImageBase(uVar3);
    }
  }
  p_Var4 = _getptd();
  if (0 < p_Var4->_ProcessingThrow) {
    p_Var4 = _getptd();
    p_Var4->_ProcessingThrow = p_Var4->_ProcessingThrow + -1;
  }
  if ((iVar2 != -1) && (param_4 < iVar2)) {
    FUN_180025864();
  }
  __SetState(param_1,param_2,param_3,iVar2);
  return;
}



// ===== sub_286E0  __DestructExceptionObject  size=61 =====

/* Library Function - Single Match
    __DestructExceptionObject
   
   Library: Visual Studio 2008 Release */

void __DestructExceptionObject(int *param_1)

{
  longlong lVar1;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) &&
      (lVar1 = *(longlong *)(param_1 + 0xc), lVar1 != 0)) && (*(int *)(lVar1 + 4) != 0)) {
    (*(code *)(*(longlong *)(param_1 + 0xe) + (longlong)*(int *)(lVar1 + 4)))
              (*(undefined8 *)(param_1 + 10));
  }
  return;
}



// ===== sub_28724  __AdjustPointer  size=35 =====

/* Library Function - Single Match
    __AdjustPointer
   
   Library: Visual Studio 2008 Release */

longlong __AdjustPointer(longlong param_1,int *param_2)

{
  longlong lVar1;
  
  lVar1 = *param_2 + param_1;
  if (-1 < param_2[1]) {
    lVar1 = lVar1 + (longlong)*(int *)((longlong)param_2[2] + *(longlong *)(param_2[1] + param_1)) +
                    (longlong)param_2[1];
  }
  return lVar1;
}



// ===== sub_28748  FUN_180028748  size=210 =====

undefined1 FUN_180028748(longlong param_1,int *param_2)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  
  if (param_2 == (int *)0x0) {
    FUN_180025864();
                    /* WARNING: Subroutine does not return */
    FUN_180025840();
  }
  iVar6 = 0;
  uVar7 = 0;
  if (0 < *param_2) {
    do {
      uVar2 = _GetThrowImageBase();
      piVar8 = (int *)(uVar2 + 4 + (longlong)*(int *)(*(longlong *)(param_1 + 0x30) + 0xc));
      uVar2 = _GetThrowImageBase();
      iVar5 = *(int *)(uVar2 + (longlong)*(int *)(*(longlong *)(param_1 + 0x30) + 0xc));
      if (0 < iVar5) {
        do {
          uVar2 = _GetThrowImageBase();
          iVar1 = *piVar8;
          uVar3 = _GetImageBase();
          uVar4 = __TypeMatch((byte *)((longlong)param_2[1] + uVar3 + (longlong)iVar6 * 0x14),
                              (byte *)(uVar2 + (longlong)iVar1),*(byte **)(param_1 + 0x30));
          if ((int)uVar4 != 0) {
            uVar7 = 1;
            break;
          }
          iVar5 = iVar5 + -1;
          piVar8 = piVar8 + 1;
        } while (0 < iVar5);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *param_2);
  }
  return uVar7;
}



// ===== sub_2881C  __CxxCallCatchBlock  size=438 =====

/* Library Function - Single Match
    __CxxCallCatchBlock
   
   Library: Visual Studio 2008 Release */

undefined8 __CxxCallCatchBlock(longlong param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  longlong lVar4;
  void *pvVar5;
  longlong *plVar6;
  int iVar7;
  _ptiddata p_Var8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 local_50 [4];
  
  p_Var8 = _getptd();
  pvVar1 = p_Var8->_curcontext;
  p_Var8 = _getptd();
  pvVar2 = p_Var8->_curexception;
  piVar3 = *(int **)(param_1 + 0x50);
  lVar4 = *(longlong *)(param_1 + 0x48);
  pvVar5 = *(void **)(param_1 + 0x40);
  plVar6 = *(longlong **)(param_1 + 0x28);
  p_Var8 = _getptd();
  p_Var8->_curexception = piVar3;
  p_Var8 = _getptd();
  p_Var8->_curcontext = pvVar5;
  p_Var8 = _getptd();
  puVar9 = _CreateFrameInfo(local_50,*(undefined8 *)((longlong)p_Var8->_curexception + 0x28));
  if (*(longlong *)(param_1 + 0x58) != 0) {
    p_Var8 = _getptd();
    pvVar5 = p_Var8->_pForeignException;
    p_Var8 = _getptd();
    p_Var8->_curexception = pvVar5;
  }
  uVar10 = _CallSettingFrame();
  _FindAndUnlinkFrame(puVar9);
  if ((((*piVar3 == -0x1f928c9d) && (piVar3[6] == 4)) &&
      ((piVar3[8] == 0x19930520 || ((piVar3[8] == 0x19930521 || (piVar3[8] == 0x19930522)))))) &&
     (iVar7 = _IsExceptionObjectToBeDestroyed(*(longlong *)(piVar3 + 10)), iVar7 != 0)) {
    __DestructExceptionObject(piVar3);
  }
  p_Var8 = _getptd();
  p_Var8->_curexception = pvVar2;
  p_Var8 = _getptd();
  p_Var8->_curcontext = pvVar1;
  *(undefined8 *)((longlong)*(int *)(lVar4 + 0x1c) + *plVar6) = 0xfffffffffffffffe;
  return uVar10;
}



// ===== sub_28A5C  __BuildCatchObjectHelper  size=544 =====

/* Library Function - Single Match
    __BuildCatchObjectHelper
   
   Library: Visual Studio 2008 Release */

char __BuildCatchObjectHelper(longlong param_1,longlong *param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  ulonglong uVar2;
  void *pvVar3;
  uint uVar4;
  size_t _Size;
  longlong lVar5;
  
  iVar1 = *(int *)(param_3 + 4);
  if (iVar1 == 0) {
    lVar5 = 0;
  }
  else {
    uVar2 = _GetImageBase();
    lVar5 = (longlong)iVar1 + uVar2;
  }
  if (lVar5 != 0) {
    if (iVar1 == 0) {
      lVar5 = 0;
    }
    else {
      uVar2 = _GetImageBase();
      lVar5 = uVar2 + (longlong)*(int *)(param_3 + 4);
    }
    if ((*(char *)(lVar5 + 0x10) != '\0') && ((*(int *)(param_3 + 8) != 0 || (*(int *)param_3 < 0)))
       ) {
      if (-1 < *(int *)param_3) {
        param_2 = (longlong *)((longlong)*(int *)(param_3 + 8) + *param_2);
      }
      if ((*param_3 & 8) != 0) {
        iVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x28),1);
        if ((iVar1 == 0) || (iVar1 = FID_conflict__ValidateRead(param_2,1), iVar1 == 0)) {
          FUN_180025864();
          return '\0';
        }
        lVar5 = *(longlong *)(param_1 + 0x28);
        *param_2 = lVar5;
        lVar5 = __AdjustPointer(lVar5,(int *)(param_4 + 8));
        *param_2 = lVar5;
        return '\0';
      }
      if ((*param_4 & 1) != 0) {
        iVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x28),1);
        if ((iVar1 == 0) || (iVar1 = FID_conflict__ValidateRead(param_2,1), iVar1 == 0)) {
          FUN_180025864();
          return '\0';
        }
        memcpy(param_2,*(void **)(param_1 + 0x28),(longlong)*(int *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 8) {
          return '\0';
        }
        if (*param_2 == 0) {
          return '\0';
        }
        lVar5 = __AdjustPointer(*param_2,(int *)(param_4 + 8));
        *param_2 = lVar5;
        return '\0';
      }
      if (*(int *)(param_4 + 0x18) == 0) {
        lVar5 = 0;
      }
      else {
        uVar2 = _GetThrowImageBase();
        lVar5 = uVar2 + (longlong)*(int *)(param_4 + 0x18);
      }
      if (lVar5 == 0) {
        iVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x28),1);
        if ((iVar1 == 0) || (iVar1 = FID_conflict__ValidateRead(param_2,1), iVar1 == 0)) {
          FUN_180025864();
          return '\0';
        }
        _Size = (size_t)*(int *)(param_4 + 0x14);
        pvVar3 = (void *)__AdjustPointer(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
        memcpy(param_2,pvVar3,_Size);
        return '\0';
      }
      iVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x28),1);
      if (iVar1 != 0) {
        uVar4 = 1;
        iVar1 = FID_conflict__ValidateRead(param_2,1);
        if (iVar1 != 0) {
          if (*(int *)(param_4 + 0x18) == 0) {
            pvVar3 = (void *)0x0;
          }
          else {
            uVar2 = _GetThrowImageBase();
            pvVar3 = (void *)(uVar2 + (longlong)*(int *)(param_4 + 0x18));
          }
          iVar1 = FID_conflict__ValidateRead(pvVar3,uVar4);
          if (iVar1 != 0) {
            return ((*param_4 & 4) != 0) + '\x01';
          }
        }
      }
      FUN_180025864();
      return '\0';
    }
  }
  return '\0';
}



// ===== sub_28C84  __BuildCatchObject  size=170 =====

/* Library Function - Single Match
    __BuildCatchObject
   
   Library: Visual Studio 2008 Release */

void __BuildCatchObject(longlong param_1,longlong *param_2,byte *param_3,byte *param_4)

{
  char cVar1;
  int iVar2;
  undefined7 extraout_var;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  
  if (*(int *)param_3 < 0) {
    plVar5 = param_2;
  }
  else {
    plVar5 = (longlong *)((longlong)*(int *)(param_3 + 8) + *param_2);
  }
  cVar1 = __BuildCatchObjectHelper(param_1,param_2,param_3,param_4);
  iVar2 = (int)CONCAT71(extraout_var,cVar1);
  if (iVar2 == 1) {
    pcVar6 = (code *)0x0;
    if (*(int *)(param_4 + 0x18) != 0) {
      uVar3 = _GetThrowImageBase();
      pcVar6 = (code *)((longlong)*(int *)(param_4 + 0x18) + uVar3);
    }
    lVar4 = __AdjustPointer(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
    (*pcVar6)(plVar5,lVar4);
  }
  else if (iVar2 == 2) {
    pcVar6 = (code *)0x0;
    if (*(int *)(param_4 + 0x18) != 0) {
      uVar3 = _GetThrowImageBase();
      pcVar6 = (code *)(uVar3 + (longlong)*(int *)(param_4 + 0x18));
    }
    lVar4 = __AdjustPointer(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
    (*pcVar6)(plVar5,lVar4,1);
  }
  return;
}



// ===== sub_28D34  CatchIt  size=193 =====

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord * __ptr64,unsigned __int64 * __ptr64,struct
   _CONTEXT * __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const *
   __ptr64,struct _s_HandlerType const * __ptr64,struct _s_CatchableType const * __ptr64,struct
   _s_TryBlockMapEntry const * __ptr64,int,unsigned __int64 * __ptr64,unsigned char,unsigned char)
   
   Library: Visual Studio 2008 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,__uint64 *param_2,_CONTEXT *param_3,_xDISPATCHER_CONTEXT *param_4
       ,_s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,__uint64 *param_10,uchar param_11,uchar param_12)

{
  __uint64 *p_Var1;
  ulonglong uVar2;
  __uint64 local_res10;
  
  p_Var1 = _GetEstablisherFrame(param_2,param_4,param_5,&local_res10);
  if (param_7 != (_s_CatchableType *)0x0) {
    __BuildCatchObject((longlong)param_1,(longlong *)p_Var1,(byte *)param_6,(byte *)param_7);
  }
  uVar2 = _GetImageBase();
  _UnwindNestedFrames(param_2,(ULONG_PTR)param_1,(ULONG_PTR)param_3,(ULONG_PTR)p_Var1,
                      uVar2 + (longlong)(int)param_6->dispOfHandler,param_8->tryLow,
                      (ULONG_PTR)param_5,(undefined8 *)param_4,param_12);
  return;
}



// ===== sub_28DF8  FindHandlerForForeignException  size=580 =====

/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord * __ptr64,unsigned __int64
   * __ptr64,struct _CONTEXT * __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo
   const * __ptr64,int,int,unsigned __int64 * __ptr64)
   
   Library: Visual Studio 2008 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,__uint64 *param_2,_CONTEXT *param_3,
          _xDISPATCHER_CONTEXT *param_4,_s_FuncInfo *param_5,int param_6,int param_7,
          __uint64 *param_8)

{
  int iVar1;
  _ptiddata p_Var2;
  void *pvVar3;
  undefined8 uVar4;
  _s_TryBlockMapEntry *p_Var5;
  ulonglong uVar6;
  longlong lVar7;
  uint local_res8 [2];
  uint local_48 [4];
  
  if (*(int *)param_1 != -0x7ffffffd) {
    p_Var2 = _getptd();
    if (p_Var2->_translator != (void *)0x0) {
      p_Var2 = _getptd();
      pvVar3 = (void *)FUN_18001fe4c();
      if (((p_Var2->_translator != pvVar3) && (*(int *)param_1 != -0x1fbcb0b3)) &&
         (uVar4 = _CallSETranslator((undefined4 *)param_1,param_2,param_3), (int)uVar4 != 0)) {
        return;
      }
    }
    if (param_5->nTryBlocks == 0) {
      FUN_180025864();
    }
    p_Var5 = _GetRangeOfTrysToCheck(param_2,param_5,param_7,param_6,local_res8,local_48,param_4);
    for (; local_res8[0] < local_48[0]; local_res8[0] = local_res8[0] + 1) {
      if ((p_Var5->tryLow <= param_6) && (param_6 <= p_Var5->tryHigh)) {
        uVar6 = _GetImageBase();
        if (*(int *)((uVar6 - 0x10) +
                    (longlong)(int)p_Var5->dispHandlerArray + (longlong)p_Var5->nCatches * 0x14) ==
            0) {
          lVar7 = 0;
        }
        else {
          uVar6 = _GetImageBase();
          iVar1 = *(int *)((uVar6 - 0x10) +
                          (longlong)(int)p_Var5->dispHandlerArray +
                          (longlong)p_Var5->nCatches * 0x14);
          uVar6 = _GetImageBase();
          lVar7 = uVar6 + (longlong)iVar1;
        }
        if (lVar7 != 0) {
          uVar6 = _GetImageBase();
          if (*(int *)((uVar6 - 0x10) +
                      (longlong)(int)p_Var5->dispHandlerArray + (longlong)p_Var5->nCatches * 0x14)
              == 0) {
            lVar7 = 0;
          }
          else {
            uVar6 = _GetImageBase();
            iVar1 = *(int *)((uVar6 - 0x10) +
                            (longlong)(int)p_Var5->dispHandlerArray +
                            (longlong)p_Var5->nCatches * 0x14);
            uVar6 = _GetImageBase();
            lVar7 = uVar6 + (longlong)iVar1;
          }
          if (*(char *)(lVar7 + 0x10) != '\0') goto LAB_18002900d;
        }
        uVar6 = _GetImageBase();
        if ((*(byte *)((uVar6 - 0x14) +
                      (longlong)(int)p_Var5->dispHandlerArray + (longlong)p_Var5->nCatches * 0x14) &
            0x40) == 0) {
          uVar6 = _GetImageBase();
          CatchIt(param_1,param_2,param_3,param_4,param_5,
                  (_s_HandlerType *)
                  (uVar6 + (longlong)(p_Var5->nCatches + -1) * 0x14 +
                  (longlong)(int)p_Var5->dispHandlerArray),(_s_CatchableType *)0x0,p_Var5,param_7,
                  param_8,'\x01','\0');
        }
      }
LAB_18002900d:
      p_Var5 = p_Var5 + 1;
    }
  }
  return;
}



// ===== sub_2903C  FUN_18002903c  size=1367 =====

void FUN_18002903c(EHExceptionRecord *param_1,__uint64 *param_2,_CONTEXT *param_3,
                  _xDISPATCHER_CONTEXT *param_4,_s_FuncInfo *param_5,byte param_6,int param_7,
                  __uint64 *param_8)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  _ptiddata p_Var7;
  ulonglong uVar8;
  type_info *this;
  _s_TryBlockMapEntry *p_Var9;
  undefined8 uVar10;
  int *piVar11;
  __uint64 *p_Var12;
  int *piVar13;
  longlong lVar14;
  _s_HandlerType *p_Var15;
  int iVar16;
  char *local_res8;
  __uint64 *local_res10;
  _CONTEXT *local_res18;
  uchar local_78;
  uint local_74;
  uint local_70 [2];
  int *local_68;
  __uint64 local_60;
  _s_CatchableType *local_58;
  undefined **local_50 [3];
  
  local_78 = '\0';
  cVar3 = '\0';
  local_res8 = (char *)((ulonglong)local_res8 & 0xffffffffffffff00);
  local_res10 = param_2;
  local_res18 = param_3;
  iVar4 = FUN_1800282ec(param_5,param_4);
  _GetEstablisherFrame(param_2,param_4,param_5,&local_60);
  iVar5 = __GetUnwindTryBlock(param_2,param_4,param_5);
  if (iVar5 < iVar4) {
    __SetState(&local_60,param_4,param_5,iVar4);
    __SetUnwindTryBlock(param_2,param_4,param_5,iVar4);
  }
  else {
    iVar4 = __GetUnwindTryBlock(param_2,param_4,param_5);
  }
  if ((iVar4 < -1) || (param_5->maxState <= iVar4)) {
    FUN_180025864();
  }
  if (*(int *)param_1 == -0x1f928c9d) {
    if ((*(int *)(param_1 + 0x18) == 4) &&
       ((((*(int *)(param_1 + 0x20) == 0x19930520 || (*(int *)(param_1 + 0x20) == 0x19930521)) ||
         (*(int *)(param_1 + 0x20) == 0x19930522)) && (*(longlong *)(param_1 + 0x30) == 0)))) {
      p_Var7 = _getptd();
      if (p_Var7->_curexception == (void *)0x0) {
        return;
      }
      p_Var7 = _getptd();
      param_1 = p_Var7->_curexception;
      p_Var7 = _getptd();
      param_3 = p_Var7->_curcontext;
      local_78 = '\x01';
      local_res18 = param_3;
      FUN_180027ca0(*(ulonglong *)(param_1 + 0x38));
      iVar5 = FID_conflict__ValidateRead(param_1,1);
      if (iVar5 == 0) {
        FUN_180025864();
      }
      if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x18) == 4)) &&
          ((*(int *)(param_1 + 0x20) == 0x19930520 ||
           ((*(int *)(param_1 + 0x20) == 0x19930521 || (*(int *)(param_1 + 0x20) == 0x19930522))))))
         && (*(longlong *)(param_1 + 0x30) == 0)) {
        FUN_180025864();
      }
      p_Var7 = _getptd();
      if (p_Var7->_curexcspec != (void *)0x0) {
        p_Var7 = _getptd();
        piVar13 = p_Var7->_curexcspec;
        p_Var7 = _getptd();
        p_Var7->_curexcspec = (void *)0x0;
        cVar1 = FUN_180028748((longlong)param_1,piVar13);
        if (cVar1 == '\0') {
          iVar4 = 0;
          if (0 < *piVar13) {
            lVar14 = 0;
            do {
              uVar8 = _GetImageBase();
              if (*(int *)((longlong)piVar13[1] + 4 + uVar8 + lVar14) == 0) {
                this = (type_info *)0x0;
              }
              else {
                uVar8 = _GetImageBase();
                iVar5 = *(int *)((longlong)piVar13[1] + 4 + uVar8 + lVar14);
                uVar8 = _GetImageBase();
                this = (type_info *)(uVar8 + (longlong)iVar5);
              }
              bVar2 = type_info::operator==
                                (this,(type_info *)&std::bad_exception::RTTI_Type_Descriptor);
              if (bVar2) {
                __DestructExceptionObject((int *)param_1);
                local_res8 = "bad exception";
                std::exception::exception((exception *)local_50,&local_res8);
                local_50[0] = std::bad_exception::vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(local_50,(ThrowInfo *)&DAT_180032ba0);
              }
              iVar4 = iVar4 + 1;
              lVar14 = lVar14 + 0x14;
            } while (iVar4 < *piVar13);
          }
                    /* WARNING: Subroutine does not return */
          FUN_180025840();
        }
        param_3 = local_res18;
      }
    }
    if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x18) == 4)) &&
       ((*(int *)(param_1 + 0x20) == 0x19930520 ||
        ((*(int *)(param_1 + 0x20) == 0x19930521 || (*(int *)(param_1 + 0x20) == 0x19930522)))))) {
      if (param_5->nTryBlocks != 0) {
        p_Var9 = _GetRangeOfTrysToCheck(param_2,param_5,param_7,iVar4,&local_74,local_70,param_4);
        uVar6 = local_70[0];
        if (local_74 < local_70[0]) {
          do {
            if ((p_Var9->tryLow <= iVar4) && (iVar4 <= p_Var9->tryHigh)) {
              uVar8 = _GetImageBase();
              p_Var15 = (_s_HandlerType *)((longlong)(int)p_Var9->dispHandlerArray + uVar8);
              for (iVar5 = p_Var9->nCatches; 0 < iVar5; iVar5 = iVar5 + -1) {
                uVar8 = _GetThrowImageBase();
                local_68 = (int *)(uVar8 + 4 +
                                  (longlong)*(int *)(*(longlong *)(param_1 + 0x30) + 0xc));
                uVar8 = _GetThrowImageBase();
                for (iVar16 = *(int *)(uVar8 + (longlong)
                                               *(int *)(*(longlong *)(param_1 + 0x30) + 0xc));
                    0 < iVar16; iVar16 = iVar16 + -1) {
                  uVar8 = _GetThrowImageBase();
                  local_58 = (_s_CatchableType *)(uVar8 + (longlong)*local_68);
                  uVar10 = __TypeMatch((byte *)p_Var15,(byte *)local_58,*(byte **)(param_1 + 0x30));
                  param_2 = local_res10;
                  if ((int)uVar10 != 0) {
                    local_res8 = (char *)CONCAT71(local_res8._1_7_,1);
                    CatchIt(param_1,local_res10,local_res18,param_4,param_5,p_Var15,local_58,p_Var9,
                            param_7,param_8,local_78,param_6);
                    cVar3 = '\x01';
                    goto LAB_18002945b;
                  }
                  local_68 = local_68 + 1;
                }
                p_Var15 = p_Var15 + 1;
              }
              param_2 = local_res10;
              cVar3 = (char)local_res8;
LAB_18002945b:
              uVar6 = local_70[0];
            }
            local_74 = local_74 + 1;
            p_Var9 = p_Var9 + 1;
          } while (local_74 < uVar6);
          if (cVar3 != '\0') goto LAB_18002951e;
        }
      }
      piVar13 = (int *)0x0;
      if (0x19930520 < (param_5->magicNumber_and_bbtFlags & 0x1fffffff)) {
        iVar4 = param_5->dispESTypeList;
        if (iVar4 == 0) {
          piVar11 = piVar13;
        }
        else {
          uVar8 = _GetImageBase();
          piVar11 = (int *)(uVar8 + (longlong)iVar4);
        }
        if (piVar11 != (int *)0x0) {
          if (iVar4 != 0) {
            uVar8 = _GetImageBase();
            piVar13 = (int *)(uVar8 + (longlong)(int)param_5->dispESTypeList);
          }
          cVar3 = FUN_180028748((longlong)param_1,piVar13);
          if (cVar3 == '\0') {
            p_Var12 = _GetEstablisherFrame(param_2,param_4,param_5,(__uint64 *)&local_res8);
            _UnwindNestedFrames(param_2,(ULONG_PTR)param_1,(ULONG_PTR)local_res18,(ULONG_PTR)p_Var12
                                ,0,-1,(ULONG_PTR)param_5,(undefined8 *)param_4,param_6);
          }
        }
      }
      goto LAB_18002951e;
    }
  }
  if (param_5->nTryBlocks != 0) {
    if (param_6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180025840();
    }
    FindHandlerForForeignException(param_1,param_2,param_3,param_4,param_5,iVar4,param_7,param_8);
  }
LAB_18002951e:
  p_Var7 = _getptd();
  if (p_Var7->_curexcspec != (void *)0x0) {
    FUN_180025864();
  }
  return;
}



// ===== sub_29598  FUN_180029598  size=33 =====

exception * FUN_180029598(exception *param_1,exception *param_2)

{
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::bad_exception::vftable;
  return param_1;
}



// ===== sub_295BC  __InternalCxxFrameHandler  size=549 =====

/* Library Function - Single Match
    __InternalCxxFrameHandler
   
   Library: Visual Studio 2008 Release */

undefined8
__InternalCxxFrameHandler
          (EHExceptionRecord *param_1,__uint64 *param_2,_CONTEXT *param_3,
          _xDISPATCHER_CONTEXT *param_4,_s_FuncInfo *param_5,int param_6,__uint64 *param_7,
          byte param_8)

{
  uint uVar1;
  int iVar2;
  _ptiddata p_Var3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  p_Var3 = _getptd();
  if (((((*(int *)((p_Var3->_setloc_data)._cacheout + 0x2b) != 0) ||
        (*(int *)param_1 == -0x1f928c9d)) ||
       ((*(int *)param_1 == -0x7fffffd7 &&
        ((*(int *)(param_1 + 0x18) == 0xf && (*(longlong *)(param_1 + 0x60) == 0x19930520)))))) ||
      (*(int *)param_1 == -0x7fffffda)) ||
     (((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930522 ||
      ((param_5->EHFlags & 1) == 0)))) {
    if ((*(uint *)(param_1 + 4) & 0x66) == 0) {
      if (param_5->nTryBlocks == 0) {
        if ((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930521) {
          return 1;
        }
        if (param_5->dispESTypeList == 0) {
          lVar5 = 0;
        }
        else {
          uVar4 = _GetImageBase();
          lVar5 = uVar4 + (longlong)(int)param_5->dispESTypeList;
        }
        if (lVar5 == 0) {
          return 1;
        }
      }
      if (((*(int *)param_1 == -0x1f928c9d) && (2 < *(uint *)(param_1 + 0x18))) &&
         (0x19930522 < *(uint *)(param_1 + 0x20))) {
        if (*(int *)(*(longlong *)(param_1 + 0x30) + 8) == 0) {
          pcVar7 = (code *)0x0;
        }
        else {
          uVar4 = _GetThrowImageBase();
          pcVar7 = (code *)((longlong)*(int *)(*(longlong *)(param_1 + 0x30) + 8) + uVar4);
        }
        if (pcVar7 != (code *)0x0) {
          uVar6 = (*pcVar7)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                            CONCAT44(uVar8,(uint)param_8));
          return uVar6;
        }
      }
      FUN_18002903c(param_1,param_2,param_3,param_4,param_5,param_8,param_6,param_7);
    }
    else if ((param_5->maxState != 0) && (param_6 == 0)) {
      uVar1 = *(uint *)(param_1 + 4) & 0x20;
      if ((uVar1 == 0) || (*(int *)param_1 != -0x7fffffda)) {
        if ((uVar1 == 0) || (*(int *)param_1 != -0x7fffffd7)) {
          __FrameUnwindToEmptyState(param_2,param_4,param_5);
          return 1;
        }
        iVar2 = *(int *)(param_1 + 0x38);
        if ((iVar2 < -1) || (param_5->maxState <= iVar2)) {
          FUN_180025864();
        }
        param_2 = *(__uint64 **)(param_1 + 0x28);
      }
      else {
        iVar2 = __StateFromIp(param_5,param_4,param_3->Rip);
        if ((iVar2 < -1) || (param_5->maxState <= iVar2)) {
          FUN_180025864();
        }
      }
      __FrameUnwindToState(param_2,param_4,param_5,iVar2);
    }
  }
  return 1;
}



// ===== sub_297F8  FID_conflict:_ValidateRead  size=9 =====

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateExecute(__int64 (__cdecl*)(void))
    int __cdecl _ValidateRead(void const * __ptr64,unsigned int)
    int __cdecl _ValidateWrite(void * __ptr64,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict__ValidateRead(void *param_1,uint param_2)

{
  return -(uint)(param_1 != (void *)0x0) & 1;
}



// ===== sub_29820  __chkstk  size=78 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Library: Visual Studio 2008 Release */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



// ===== sub_29880  _CallSettingFrame  size=64 =====

/* Library Function - Single Match
    _CallSettingFrame
   
   Library: Visual Studio 2008 Release */

void _CallSettingFrame(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_18001d880();
  (*pcVar1)();
  FUN_18001d8b0();
  FUN_18001d880();
  return;
}



// ===== sub_298C0  FUN_1800298c0  size=24 =====

void FUN_1800298c0(undefined8 param_1,longlong param_2)

{
  _unlock_file(*(FILE **)(param_2 + 0x50));
  return;
}



// ===== sub_298D8  FUN_1800298d8  size=24 =====

void FUN_1800298d8(undefined8 param_1,longlong param_2)

{
  _unlock_file(*(FILE **)(param_2 + 0x60));
  return;
}



// ===== sub_298F0  FUN_1800298f0  size=24 =====

void FUN_1800298f0(undefined8 param_1,longlong param_2)

{
  _unlock_file(*(FILE **)(param_2 + 0x40));
  return;
}



// ===== sub_29908  FUN_180029908  size=20 =====

void FUN_180029908(void)

{
  FUN_18001f1b4();
  return;
}



// ===== sub_2991C  FUN_18002991c  size=27 =====

void FUN_18002991c(undefined8 param_1,longlong param_2)

{
  _unlock_file(*(FILE **)(param_2 + 0x88));
  return;
}



// ===== sub_29937  FUN_180029937  size=37 =====

void FUN_180029937(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_18001d1e8();
  _unlock_file2(1,ppuVar1 + 6);
  return;
}



// ===== sub_2995C  FUN_18002995c  size=24 =====

void FUN_18002995c(undefined8 param_1,longlong param_2)

{
  _unlock_file(*(FILE **)(param_2 + 0x58));
  return;
}



// ===== sub_29974  FUN_180029974  size=38 =====

void FUN_180029974(undefined8 param_1,longlong param_2)

{
  _unlock_file2(*(int *)(param_2 + 0x20),
                *(void **)(DAT_1800930e0 + (longlong)*(int *)(param_2 + 0x20) * 8));
  return;
}



// ===== sub_299A4  FUN_1800299a4  size=25 =====

void FUN_1800299a4(void)

{
  FUN_180021c18(1);
  return;
}



// ===== sub_299BD  FUN_1800299bd  size=24 =====

void FUN_1800299bd(undefined8 param_1,longlong param_2)

{
  _unlock_file(*(FILE **)(param_2 + 0x30));
  return;
}



// ===== sub_299D5  FUN_1800299d5  size=28 =====

void FUN_1800299d5(_EXCEPTION_POINTERS *param_1)

{
  __CppXcptFilter(param_1->ExceptionRecord->ExceptionCode,param_1);
  return;
}



// ===== sub_299F1  FUN_1800299f1  size=34 =====

void FUN_1800299f1(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x80) != 0) {
    FUN_180021c18(8);
  }
  return;
}



// ===== sub_29A13  FUN_180029a13  size=28 =====

void FUN_180029a13(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x70) != 0) {
    FUN_180021c18(0);
  }
  return;
}



// ===== sub_29A2F  FUN_180029a2f  size=25 =====

void FUN_180029a2f(void)

{
  FUN_180021c18(0xd);
  return;
}



// ===== sub_29A4F  FUN_180029a4f  size=25 =====

void FUN_180029a4f(void)

{
  FUN_180021c18(0xc);
  return;
}



// ===== sub_29A68  FUN_180029a68  size=25 =====

void FUN_180029a68(void)

{
  FUN_180021c18(0xe);
  return;
}



// ===== sub_29A81  FUN_180029a81  size=23 =====

void FUN_180029a81(undefined8 param_1,longlong param_2)

{
  _unlock_fhandle(*(int *)(param_2 + 0x50));
  return;
}



// ===== sub_29A98  FUN_180029a98  size=28 =====

void FUN_180029a98(void)

{
  LeaveCriticalSection(DAT_1800349e0);
  return;
}



// ===== sub_29AB4  FUN_180029ab4  size=23 =====

void FUN_180029ab4(undefined8 param_1,longlong param_2)

{
  _unlock_fhandle(*(int *)(param_2 + 0x60));
  return;
}



// ===== sub_29ACB  FUN_180029acb  size=25 =====

void FUN_180029acb(void)

{
  FUN_180021c18(0xd);
  return;
}



// ===== sub_29AE4  FUN_180029ae4  size=25 =====

void FUN_180029ae4(void)

{
  FUN_180021c18(0xc);
  return;
}



// ===== sub_29B00  FUN_180029b00  size=33 =====

bool FUN_180029b00(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}



// ===== sub_29B21  FUN_180029b21  size=25 =====

void FUN_180029b21(void)

{
  FUN_180021c18(1);
  return;
}



// ===== sub_29B3A  FUN_180029b3a  size=83 =====

void FUN_180029b3a(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  if (*(int *)(param_2 + 0x40) != 0) {
    if (*(int *)(param_2 + 0x44) == 0) {
      puVar2 = *(uint **)(param_2 + 0x80);
    }
    else {
      puVar2 = *(uint **)(param_2 + 0x80);
      pbVar1 = (byte *)((&DAT_180092ee0)[(longlong)(int)*puVar2 >> 5] + 8 +
                       (ulonglong)(*puVar2 & 0x1f) * 0x58);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    _unlock_fhandle(*puVar2);
  }
  return;
}



// ===== sub_29B8D  FUN_180029b8d  size=34 =====

bool FUN_180029b8d(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3fffffe9;
}



// ===== sub_29BAF  FUN_180029baf  size=25 =====

void FUN_180029baf(void)

{
  FUN_180021c18(10);
  return;
}



// ===== sub_29BC8  FUN_180029bc8  size=25 =====

void FUN_180029bc8(void)

{
  FUN_180021c18(10);
  return;
}



// ===== sub_29BE8  FUN_180029be8  size=25 =====

void FUN_180029be8(void)

{
  FUN_180021c18(0xb);
  return;
}



// ===== sub_29C10  Unwind@180029c10  size=24 =====

void Unwind_180029c10(undefined8 param_1,longlong param_2)

{
  FUN_180004f40(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_29C30  Unwind@180029c30  size=22 =====

void Unwind_180029c30(void)

{
  DAT_18008bd1c = DAT_18008bd1c & 0xfffffffe;
  return;
}



// ===== sub_29C50  Unwind@180029c50  size=24 =====

void Unwind_180029c50(undefined8 param_1,longlong param_2)

{
  FUN_18000c500(*(undefined8 **)(param_2 + 0x20));
  return;
}



// ===== sub_29C70  Unwind@180029c70  size=31 =====

void Unwind_180029c70(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x110));
  return;
}



// ===== sub_29C90  Unwind@180029c90  size=28 =====

void Unwind_180029c90(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}



// ===== sub_29CB0  Unwind@180029cb0  size=28 =====

void Unwind_180029cb0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x70));
  return;
}



// ===== sub_29CD0  Unwind@180029cd0  size=28 =====

void Unwind_180029cd0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 8));
  return;
}



// ===== sub_29CF0  Unwind@180029cf0  size=31 =====

void Unwind_180029cf0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0xf8));
  return;
}



// ===== sub_29D10  Unwind@180029d10  size=24 =====

void Unwind_180029d10(undefined8 param_1,longlong param_2)

{
  FUN_18000c500(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_29D30  Unwind@180029d30  size=24 =====

void Unwind_180029d30(undefined8 param_1,longlong param_2)

{
  FUN_180001e00((undefined8 *)(param_2 + 0x60));
  return;
}



// ===== sub_29D50  Unwind@180029d50  size=24 =====

void Unwind_180029d50(undefined8 param_1,longlong param_2)

{
  FUN_180001e00((undefined8 *)(param_2 + 0x48));
  return;
}



// ===== sub_29D70  Unwind@180029d70  size=24 =====

void Unwind_180029d70(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_2 + 0x40));
  return;
}



// ===== sub_29D90  Unwind@180029d90  size=24 =====

void Unwind_180029d90(undefined8 param_1,longlong param_2)

{
  FUN_180001e00((undefined8 *)(param_2 + 0x28));
  return;
}



// ===== sub_29DB0  Unwind@180029db0  size=22 =====

void Unwind_180029db0(void)

{
  DAT_18008c044 = DAT_18008c044 & 0xfffffffe;
  return;
}



// ===== sub_29DD0  Unwind@180029dd0  size=22 =====

void Unwind_180029dd0(void)

{
  DAT_18008c044 = DAT_18008c044 & 0xfffffffd;
  return;
}



// ===== sub_29DF0  Unwind@180029df0  size=31 =====

void Unwind_180029df0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x20e8));
  return;
}



// ===== sub_29E10  Unwind@180029e10  size=31 =====

void Unwind_180029e10(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x2110));
  return;
}



// ===== sub_29E30  Unwind@180029e30  size=31 =====

void Unwind_180029e30(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x2138));
  return;
}



// ===== sub_29E50  Unwind@180029e50  size=24 =====

void Unwind_180029e50(undefined8 param_1,longlong param_2)

{
  thunk_FUN_180003480((undefined8 *)(param_2 + 0x58));
  return;
}



// ===== sub_29E70  Unwind@180029e70  size=24 =====

void Unwind_180029e70(undefined8 param_1,longlong param_2)

{
  FUN_180001e00((undefined8 *)(param_2 + 0x28));
  return;
}



// ===== sub_29E90  Unwind@180029e90  size=22 =====

void Unwind_180029e90(void)

{
  DAT_18008c04c = DAT_18008c04c & 0xfffffffe;
  return;
}



// ===== sub_29EB0  Unwind@180029eb0  size=24 =====

void Unwind_180029eb0(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x60));
  return;
}



// ===== sub_29ED0  Unwind@180029ed0  size=24 =====

void Unwind_180029ed0(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x50));
  return;
}



// ===== sub_29EF0  Unwind@180029ef0  size=24 =====

void Unwind_180029ef0(undefined8 param_1,longlong param_2)

{
  FUN_180001e00((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_29F10  Unwind@180029f10  size=24 =====

void Unwind_180029f10(undefined8 param_1,longlong param_2)

{
  FUN_180001e00((undefined8 *)(param_2 + 0x28));
  return;
}



// ===== sub_29F30  Unwind@180029f30  size=22 =====

void Unwind_180029f30(void)

{
  DAT_18008c374 = DAT_18008c374 & 0xfffffffe;
  return;
}



// ===== sub_29F50  Unwind@180029f50  size=22 =====

void Unwind_180029f50(void)

{
  DAT_18008c374 = DAT_18008c374 & 0xfffffffd;
  return;
}



// ===== sub_29F70  Catch@180029f70  size=28 =====

undefined * Catch_180029f70(void)

{
  return &DAT_1800042b6;
}



// ===== sub_29F90  Unwind@180029f90  size=24 =====

void Unwind_180029f90(undefined8 param_1,longlong param_2)

{
  FUN_180001e00((undefined8 *)(param_2 + 0x38));
  return;
}



// ===== sub_29FB0  Unwind@180029fb0  size=22 =====

void Unwind_180029fb0(void)

{
  DAT_18008c6a0 = DAT_18008c6a0 & 0xfffffffe;
  return;
}



// ===== sub_29FD0  Unwind@180029fd0  size=24 =====

void Unwind_180029fd0(undefined8 param_1,longlong param_2)

{
  FUN_18000c500(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_29FF0  Unwind@180029ff0  size=24 =====

void Unwind_180029ff0(undefined8 param_1,longlong param_2)

{
  FUN_18000c540(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_2A010  Unwind@18002a010  size=24 =====

void Unwind_18002a010(undefined8 param_1,longlong param_2)

{
  FUN_18000c540(*(undefined8 **)(param_2 + 0x20));
  return;
}



// ===== sub_2A030  Unwind@18002a030  size=24 =====

void Unwind_18002a030(undefined8 param_1,longlong param_2)

{
  FUN_18000c500(*(undefined8 **)(param_2 + 0x20));
  return;
}



// ===== sub_2A050  Unwind@18002a050  size=22 =====

void Unwind_18002a050(void)

{
  DAT_180092e88 = DAT_180092e88 & 0xfffffffe;
  return;
}



// ===== sub_2A070  Unwind@18002a070  size=22 =====

void Unwind_18002a070(void)

{
  DAT_180092e88 = DAT_180092e88 & 0xfffffffd;
  return;
}



// ===== sub_2A090  Unwind@18002a090  size=22 =====

void Unwind_18002a090(void)

{
  DAT_180092e88 = DAT_180092e88 & 0xfffffffb;
  return;
}



// ===== sub_2A0B0  Unwind@18002a0b0  size=22 =====

void Unwind_18002a0b0(void)

{
  DAT_180092e94 = DAT_180092e94 & 0xfffffffe;
  return;
}



// ===== sub_2A0D0  Unwind@18002a0d0  size=22 =====

void Unwind_18002a0d0(void)

{
  DAT_180092e94 = DAT_180092e94 & 0xfffffffd;
  return;
}



// ===== sub_2A0F0  Unwind@18002a0f0  size=24 =====

void Unwind_18002a0f0(undefined8 param_1,longlong param_2)

{
  FUN_180001e00((undefined8 *)(param_2 + 0x28));
  return;
}



// ===== sub_2A108  _CallSETranslator$filt$0  size=68 =====

/* Library Function - Single Match
    _CallSETranslator$filt$0
   
   Library: Visual Studio 2005 Release */

void _CallSETranslator_filt_0(_EXCEPTION_POINTERS *param_1,longlong param_2)

{
  __SehTransFilter(param_1,*(EHExceptionRecord **)(param_2 + 0x70),*(__uint64 **)(param_2 + 0x78),
                   *(_CONTEXT **)(param_2 + 0x80),*(_xDISPATCHER_CONTEXT **)(param_2 + 0x88),
                   *(_s_FuncInfo **)(param_2 + 0x90),(int *)(param_2 + 0x40));
  return;
}



// ===== sub_2A14C  FUN_18002a14c  size=20 =====

void FUN_18002a14c(undefined8 *param_1)

{
  FUN_180028500(param_1);
  return;
}



// ===== sub_2A16C  FUN_18002a16c  size=40 =====

void FUN_18002a16c(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = _getptd();
  if (0 < p_Var1->_ProcessingThrow) {
    p_Var1 = _getptd();
    p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + -1;
  }
  return;
}



// ===== sub_2A194  FUN_18002a194  size=23 =====

bool FUN_18002a194(undefined8 param_1,longlong param_2)

{
  return *(char *)(param_2 + 0x38) != '\0';
}



// ===== sub_2A1AB  FUN_18002a1ab  size=243 =====

undefined4 FUN_18002a1ab(undefined8 param_1,longlong param_2)

{
  _ptiddata p_Var1;
  
  *(undefined8 *)(param_2 + 0x70) = param_1;
  *(undefined8 *)(param_2 + 0x68) = param_1;
  *(undefined8 *)(param_2 + 0x28) = **(undefined8 **)(param_2 + 0x68);
  *(undefined4 *)(param_2 + 0x20) = 0;
  if ((((**(int **)(param_2 + 0x28) == -0x1f928c9d) &&
       (*(int *)(*(longlong *)(param_2 + 0x28) + 0x18) == 4)) &&
      ((*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930520 ||
       ((*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930521 ||
        (*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930522)))))) &&
     (*(longlong *)(*(longlong *)(param_2 + 0x28) + 0x28) ==
      *(longlong *)(*(longlong *)(param_2 + 0xd8) + 0x28))) {
    *(undefined4 *)(param_2 + 0x20) = 1;
  }
  if (((**(int **)(param_2 + 0x28) == -0x1f928c9d) &&
      (*(int *)(*(longlong *)(param_2 + 0x28) + 0x18) == 4)) &&
     (((*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930520 ||
       ((*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930521 ||
        (*(int *)(*(longlong *)(param_2 + 0x28) + 0x20) == 0x19930522)))) &&
      (*(longlong *)(*(longlong *)(param_2 + 0x28) + 0x30) == 0)))) {
    p_Var1 = _getptd();
    (p_Var1->_setloc_data)._cacheout[0x2b] = L'\x01';
    (p_Var1->_setloc_data)._cacheout[0x2c] = L'\0';
    *(undefined4 *)(param_2 + 0x20) = 1;
    *(undefined4 *)(param_2 + 0x30) = 1;
  }
  else {
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  return *(undefined4 *)(param_2 + 0x30);
}



// ===== sub_2A2AB  FUN_18002a2ab  size=144 =====

void FUN_18002a2ab(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  _ptiddata p_Var3;
  
  _FindAndUnlinkFrame(*(void **)(param_2 + 0x50));
  if ((((*(int *)(param_2 + 0x20) == 0) &&
       (piVar1 = *(int **)(param_2 + 0xd8), *piVar1 == -0x1f928c9d)) && (piVar1[6] == 4)) &&
     (((piVar1[8] == 0x19930520 || (piVar1[8] == 0x19930521)) || (piVar1[8] == 0x19930522)))) {
    iVar2 = _IsExceptionObjectToBeDestroyed(*(longlong *)(piVar1 + 10));
    if (iVar2 != 0) {
      __DestructExceptionObject(piVar1);
    }
  }
  p_Var3 = _getptd();
  p_Var3->_curexception = *(void **)(param_2 + 0xe0);
  p_Var3 = _getptd();
  p_Var3->_curcontext = *(void **)(param_2 + 0xe8);
  return;
}



// ===== sub_2A340  FUN_18002a340  size=32 =====

void FUN_18002a340(void)

{
  FUN_180006670();
  atexit((_func_5014 *)&LAB_18002a530);
  return;
}



// ===== sub_2A360  FUN_18002a360  size=32 =====

void FUN_18002a360(void)

{
  FUN_18000bfc0((undefined8 *)&DAT_180038a50);
  atexit((_func_5014 *)&LAB_18002a540);
  return;
}



// ===== sub_2A380  FUN_18002a380  size=32 =====

void FUN_18002a380(void)

{
  FUN_18000bfc0((undefined8 *)&DAT_180038910);
  atexit((_func_5014 *)&LAB_18002a550);
  return;
}



// ===== sub_2A3A0  FUN_18002a3a0  size=32 =====

void FUN_18002a3a0(void)

{
  FUN_18000bfc0((undefined8 *)&DAT_1800387d0);
  atexit((_func_5014 *)&LAB_18002a560);
  return;
}



// ===== sub_2A3C0  FUN_18002a3c0  size=33 =====

void FUN_18002a3c0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1800393d8);
  atexit((_func_5014 *)&LAB_18002a570);
  return;
}



// ===== sub_2A3F0  FUN_18002a3f0  size=33 =====

void FUN_18002a3f0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1800393b0);
  atexit((_func_5014 *)&LAB_18002a580);
  return;
}



// ===== sub_2A420  FUN_18002a420  size=32 =====

void FUN_18002a420(void)

{
  FUN_1800042d0();
  atexit((_func_5014 *)&LAB_18002a5c0);
  return;
}



// ===== sub_2A440  FUN_18002a440  size=33 =====

void FUN_18002a440(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180039408);
  atexit((_func_5014 *)&LAB_18002a5d0);
  return;
}



// ===== sub_2A470  FUN_18002a470  size=32 =====

void FUN_18002a470(void)

{
  FUN_180005e30();
  atexit((_func_5014 *)&LAB_18002a5e0);
  return;
}



// ===== sub_2A490  FUN_18002a490  size=32 =====

void FUN_18002a490(void)

{
  FUN_180008580();
  atexit((_func_5014 *)&LAB_18002a5f0);
  return;
}



// ===== sub_2A4B0  FUN_18002a4b0  size=32 =====

void FUN_18002a4b0(void)

{
  FUN_180005790();
  atexit((_func_5014 *)&LAB_18002a600);
  return;
}



// ===== sub_2A4D0  FUN_18002a4d0  size=32 =====

void FUN_18002a4d0(void)

{
  FUN_180005c80();
  atexit((_func_5014 *)&LAB_18002a610);
  return;
}



// ===== sub_2A4F0  FUN_18002a4f0  size=32 =====

void FUN_18002a4f0(void)

{
  FUN_180001e20();
  atexit((_func_5014 *)&LAB_18002a620);
  return;
}



// ===== sub_2A510  FUN_18002a510  size=32 =====

void FUN_18002a510(void)

{
  FUN_180002460();
  atexit((_func_5014 *)&LAB_18002a630);
  return;
}



// ===== sub_2A63C  FUN_18002a63c  size=26 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18002a63c(void)

{
  _DAT_1800378c8 = std::bad_alloc::vftable;
  exception::~exception((exception *)&DAT_1800378c8);
  return;
}


