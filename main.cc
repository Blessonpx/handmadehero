// main.cc
//

#include "helloworld.h"
#include  <gtkmm/application.h>

int main(int argc,char* argv[])
{
	auto app =Gtk::Application::create(argc,argv,"org.gtkmm.example");
	// shows the windows and returns when closed
	//
	HelloWorld window;
	return app->run(window);
}
