/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   string_replace.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amurtas <amurtas@student.42angouleme.fr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 11:11:10 by amurtas           #+#    #+#             */
/*   Updated: 2026/04/14 11:18:08 by amurtas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_H
#define HARL_H

#include <string>

class Harl
{
	public:
		void complain( std::string level);
	private:
		void debug( void );
		void info( void );
		void warning( void );
		void error( void );
};

#endif