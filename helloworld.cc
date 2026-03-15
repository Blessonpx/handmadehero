// File Helloworld.cc
//

#include "helloworld.h"
#include <iostream>

HelloWorld::HelloWorld()
	: m_button("Hello World")
{
	// Set the margin around the button
	m_button.set_margin_top(10);
	m_button.set_margin_bottom(10);
        m_button.set_margin_start(10);
        m_button.set_margin_end(10);
	// When the button recieves the "clickerd" signal,it will call the 
	// on_button_clicked() method defined below
	m_button.signal_clicked().connect(sigc::mem_fun(*this,
				&HelloWorld::on_button_clicked));
	// this packs the button into the window
	add(m_button);
	show_all_children();
}

HelloWorld::~HelloWorld()
{
}

void HelloWorld::on_button_clicked()
{
	std::cout << "Hello World" << std::endl;
}
