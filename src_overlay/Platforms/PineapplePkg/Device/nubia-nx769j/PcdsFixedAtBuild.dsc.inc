[PcdsFixedAtBuild.common]
  gArmTokenSpaceGuid.PcdSystemMemorySize|0x300000000        # 12 GiB (MemTotal 11543756 kB on NX769J)

  # BOE BF068 / RM692H0 1116x2480 single-panel (DSC cmd), 60/90/120 Hz
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferWidth|1116
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferHeight|2480

  # SMBIOS Info (nubia NX769J / RedMagic 9 Pro)
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemBrand|"nubia"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailSku|"NX769J"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailModel|"RedMagic 9 Pro"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemModel|"NX769J"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosBoardModel|"nx769j"

  gAndromedaPkgTokenSpaceGuid.PcdABLProduct|"nx769j"

  # nubia OEM: no oemowninfo / RPMB region / BoardIdDxe / unlock SN / Wi-Fi-only flags
  gQcomTokenSpaceGuid.PcdOemLenovoHasOemOwnInfo|FALSE
  gQcomTokenSpaceGuid.PcdOemLenovoHasRpmbRegion|FALSE
  gQcomTokenSpaceGuid.PcdOemLenovoHasBoardIdDxe|FALSE
  gQcomTokenSpaceGuid.PcdOemLenovoHasBlUnlockSn|FALSE
  gQcomTokenSpaceGuid.PcdOemReportWifiOnlyNoImei|FALSE
  gAndromedaPkgTokenSpaceGuid.PcdBootHwWdogGuard|FALSE

[PcdsDynamicDefault.common]
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoHorizontalResolution|1116
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoVerticalResolution|2480
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoHorizontalResolution|1116
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoVerticalResolution|2480
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutColumn|139   # 1116 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutRow|130      # 2480 / 19
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutColumn|139
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutRow|130