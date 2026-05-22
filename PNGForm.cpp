#pragma managed(push, off)
		#define generic GenericFromFreeTypeLibrary
				#include <pngwriter.h>
		#undef generic
#pragma managed(pop)

#include "PNGForm.h"

using namespace ProjectGUI;

[STAThread]

int Main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	PNGForm form;
	Application::Run(% form);
	return 0;
}