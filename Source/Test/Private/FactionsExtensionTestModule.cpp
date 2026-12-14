// Copyright 2015-2026 Piperift. All Rights Reserved.

#include "FactionsExtensionTestModule.h"

#include "Automatron.h"


IMPLEMENT_MODULE(FFactionsExtensionTestModule, FactionsExtensionTest);

void FFactionsExtensionTestModule::StartupModule()
{
	Automatron::RegisterSpecs();
}
